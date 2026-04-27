#include <iostream>
#include "tochka.h"
using namespace std;

int main() {
	setlocale(LC_ALL, "");

	Point point_1;
	cout << "Ââîä êîîðäèíàò" << endl;
	point_1.InputX();
	point_1.InputY();
	point_1.InputZ();
	cout << endl;

	cout << "Âûâîä êîîðäèíàò" << endl;
	point_1.OutputCoordinate();
	return 0;
}
