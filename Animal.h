#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include "ZooException.h"
using std::cout;
using std::string;
using std::vector;
using std::endl;
using std::cin;


class Animal
{
protected:
	string name;
	bool hut;
public:
	Animal() 
	{
		name = "undf";
		hut = false;
	};
	Animal(string name, bool hut) 
	{
		this->name = name;
		this->hut = hut;
	};
	virtual ~Animal() 
	{ 
		cout << "~Animal() "; 
	};

	void setName(string name)
	{
		this->name = name;
	};
	void setHut(bool hut) 
	{
		this->hut = hut;
	};

	string getName()const 
	{
		return name;
	};
	bool getHut()const 
	{
		return hut;
	};


	virtual void showInfo()const = 0;
};
class Fish : public Animal {
protected:
	bool dwater;
public:
	Fish() {
		dwater = false;
	};
	Fish(string name, bool hut, bool dwater) :Animal(name, hut)
	{
		this->dwater = dwater;
	};

	void setDwat(bool dwater) {
		this->dwater = dwater;
	}

	bool getDwat() {
		return dwater;
	}

	void showInfo()const override {
		cout << "\n==========Fish==========\n";
		cout << "\n Name: " << name;
		cout << "\n Hut: " << (hut ? "Yes" : "No");
		cout << "\n Deep-water: " << dwater;
	};
};
class Bird : public Animal {
protected:
	int speed;
public:
	Bird() {
		speed = 0;
	}

	Bird(string name, bool hut, int speed) : Animal(name, hut) {
		this->speed = speed;
	}

	void setSpeed(int speed) {
		this->speed = speed;
	}

	int getSpeed() const {
		return speed;
	}

	void showInfo() const override {
		cout << "\n==========Bird==========\n";
		cout << "\n Name: " << name;
		cout << "\n Hut: " << (hut ? "Yes" : "No");
		cout << "\n Speed: " << speed << " km/h";
	}
};
class Gingerbread : public Animal {
protected:
	string place;
public:
	Gingerbread() {
		place = "undf";
	}

	Gingerbread(string name, bool hut, string place) : Animal(name, hut) {
		this->place = place;
	}

	void setPlace(const string& place) {
		this->place = place;
	}

	string getPlace() const {
		return place;
	}

	void showInfo() const override {
		cout << "\n======Gingerbread======\n";
		cout << "\n Name: " << name;
		cout << "\n Hut: " << (hut ? "Yes" : "No");
		cout << "\n Place: " << place;
	}
};


class Cage {
private:
	vector<Animal*> arr;
protected:
	string name;
	int num;
	int max;
	int current;

public:
	Cage() { cout << "Created cage!"; current = 0; name = " "; num = 0; max = 0; };
	Cage(string name, int num, int max) {
		this->num = num;
		this->name = name;
		this->max = max;
		this->current = 0;
	}
	~Cage() {
		for (auto a : arr) {
			delete a;
			arr.clear();
		};
	}
	void addNew(Animal* obj) {
		if (obj->getName().empty()) {
			throw new NameException("No name", "Nn");
		}
		if (arr.size()>= max) {
			throw new MaxCapacityException("Max animal in cage", "MaxEn");
		}
		for (int i = 0; i < arr.size(); i++) {
			if (arr[i]->getHut() != obj->getHut()) {
				throw PredatorException("Predator in cage!", "Chut");
			}
		}
		arr.push_back(obj);
		current++;
	}
	void findAn(string name1) {
		for (int i = 0; i < arr.size();i++) {
			if (arr[i]->getName() == name1) {
				arr[i]->showInfo();
			}
		}
	}
	void delAn(string name){
		for (int i = 0; i < arr.size(); i++) {
			if (arr[i]->getName() == name) {
				delete arr[i];              
				arr.erase(arr.begin() + i); 
				
				cout << "Deleted animal!!\n\n";
				break;
			}
		}
	}

	int getNum() const { return num; }
	void setNum(int n) { num = n; }

	int getMax() const { return max; }
	void setMax(int m) { max = m; }

	int getCurrent() const { return arr.size(); }


	void showAll() const {
		cout << "=== Cage #" << num << " animals ===" << endl;
		for (auto a : arr) {
			a->showInfo();
		}
		cout << "Total: " << arr.size() << "/" << max << endl;
	}


};