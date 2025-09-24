#include <iostream>
#include <cmath>

using namespace std;

//Функція для знаходження факторіалу
int factorial(int n) {
	int f = 1;
	for (int i = 1; i <= n; i++) {
		f *= i;
	}
	return f;
}

int main() {

	//task1
	double  A, B;
	cout << "Enter numbers for A & B: ";
	cin >> A >> B;
	cout << "I) Avg number: " << (A + B) / 2.0 << endl;

	//task2
	cout << "II) Swap their places: A = " << B << ", B = " << A << endl;

	//task3
	cout << "III) Subtraction A - B: " << A - B << ", fraction A / B:" << A / B << endl;

	//task4 
	double A1;
	cout << "IV) Enter number A: ";
	cin >> A1;
	cout << "Negation of a number:" << -A1 << endl;

	//task5
	double A2, B2, C;
	cout << "V) Enter numbers for A, B, C: ";
	cin >> A2 >> B2 >> C;
	cout << "C * (A + B): " << C * (A2 + B2) << endl;

	//task6
	double a1, d;
	cout << "VI) Enter the first term of the progression (a1) & the difference (d): " <<endl;
	cin >> a1 >> d;
	cout << "First 5 elemnts term of the progression: ";
	double sum = 0;
	for (int n = 1; n <= 5; n++) {
		double an = a1 + (n - 1) * d;
		cout << an << " ";
		sum += an;
		}
	cout << "\nSum of first 5 elemets of the proression: " << sum << endl;

	//task7
	double avgFuctorial = 0;
	for (int i = 1; i <= 5; i++) {
		avgFuctorial += factorial(i);

	}
	cout << "VII) Avg of factorial from 1 to 5: " << avgFuctorial / 5 << endl;
	
	return 0;
}