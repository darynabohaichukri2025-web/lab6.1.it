// lab6.1.cpp
#include <iostream>
#include <iomanip>
#include <windows.h>
#include "Header.h"

using namespace std;

void fill(int* a, int size, int min, int max) { // заповнюЇ масив випадковими числами
	for (int i = 0; i < size; i++) {
		a[i] = min + rand() % (max - min + 1); // генеруЇ рандом число на вказаному пром≥жку
	}
}

void print(const int* a, int size) { // виводить масив на екран у вигл€д≥ р€дка
	for (int i = 0; i < size; i++) {
		cout << setw(4) << a[i];
	}
	cout << endl;
}

void replace(int* a, int size, int& count, int& sum) { // знах елементи €к≥ задовольн€ють критер≥ю, п≥драховуЇ суму, зам≥нюЇ на 0 ≥ рахуЇ к≥льк≥сть
	count = 0;
	sum = 0;
	for (int i = 0; i < size; i++) {
		if (a[i] < 0 || (a[i] % 2 != 0)) {
			count++;
			sum += a[i];
			a[i] = 0;
		}
	}
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const int n = 24;
	int min = -50;
	int max = 15;
	int a[n];

	srand((unsigned)time(NULL));

	fill(a, n, min, max);
	cout << "початковий масив: ";
	print(a, n);

	int count, sum;
	replace(a, n, count, sum);

	cout << "к≥льк≥сть елемент≥в, що задовольн€ють умову : " << count << endl;
	cout << "сума елемент≥в: " << sum << endl;

	cout << "масив п≥сл€ зам≥ни: ";
	print(a, n);

	return 0;
}