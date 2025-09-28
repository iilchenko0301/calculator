#include<iostream>
using namespace std;

void main()
{
	setlocale(LC_ALL, "ru");

	int a, b, selection;

	cout << "Введите число: " << endl;
	cin >> a;
	cout << "Введите еще одно число: " << endl;
	cin >> b;

	cout << "Выбирете действие:" << endl <<
		"1. Сложение" << endl <<
		"2. Вычитание" << endl <<
		"3. Умножение" << endl <<
		"4. Деление" << endl;
	cin >> selection;

	switch (selection)
	{
	case 1:
		cout << "Результат сложения: " << a + b << endl;
		break;

	case 2:
		cout << "Результат вычитания: " << a - b << endl;
		break;

	case 3:
		cout << "Результат умножения: " << a * b << endl;
		break;

	case 4:
		cout << "Результат деления: " << (float)a / b << endl;
		break;

	default:
		cout << "Ошибка! Такого действия нету в меню!" << endl;
		break;



	}
	




}