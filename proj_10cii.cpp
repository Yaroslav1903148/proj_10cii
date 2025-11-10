#include <iostream>
#include "Animal.h"
#include "ZooException.h"
using namespace std;

int main() {




	Cage cage("Kletka", 1, 3);
	try {
		cage.addNew(new Bird("Eagle", false, 120));
		cage.addNew(new Fish("Shark", false, true));
		cage.addNew(new Gingerbread("Rabbit", false, "forest"));
		cage.addNew(new Gingerbread("Rabbit1", false, "forest"));
		cage.showAll();
	}
	catch (ZooException* obj) {
		cout<<obj->showMessage()<<endl;
		delete obj;
	};
	
	Cage cage1("Kletka1", 1, 3);
	try {
		cage1.addNew(new Bird("Eagle", false, 120));
		cage1.addNew(new Fish("Shark", false, true));
		cage1.addNew(new Gingerbread("Rabbit", true, "forest"));
		cage1.showAll();
	}
	catch (ZooException& obj1) {
		cout << obj1.showMessage() << endl;
		
	};


	Cage cage2("Kletka2", 1, 3);
	try {
		cage2.addNew(new Bird("", false, 120));
		cage2.addNew(new Fish("", false, true));
		cage2.addNew(new Gingerbread("", false, "forest"));
		cage2.showAll();
	}
	catch (ZooException* obj) {
		cout << obj->showMessage() << endl;
		delete obj;
	};


}