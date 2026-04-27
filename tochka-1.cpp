#include <iostream>
#include "tochka.h"
using namespace std;

void Point::InputX() {
	cout << "Ââåäèòå x - - - - ";
	cin >> x;
	cin.ignore();
}

void Point::InputY() {
	cout << "Ââåäèòå y - - - ";
	cin >> y;
	cin.ignore();
}

void Point::InputZ() {
	cout << "Ââåäèòå z - - - ";
	cin >> z;
	cin.ignore();
}

void Point::OutputCoordinate() {
	cout << "x - " << x << endl;
	cout << "y - " << y << endl;
	cout << "z - " << z << endl;
}
