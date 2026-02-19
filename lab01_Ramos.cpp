#include <iostream>

using namespace std;

	swap (int* x, int* y){

		*x = *x + *y;

		*y = *x - *y;

		*x = *x - *y;

	}

int main(){

	int x = 10, y = 20;

	cout << "Before swapping: \nx = " << x << "\ny = " << y << endl;

	swap (&x,&y);

	cout << "After swapping: \nx = " << x << "\ny = " << y << endl;

	return 0;

}
