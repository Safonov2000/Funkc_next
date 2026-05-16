

#include<iostream>
#include<string>

using namespace std;

void swapValues(int& a, int& b) { // Перегрузка функций для типа int

	int peremen = a; // переменная peremen = 20

	a = b; // a = 30

	b = peremen; // b = 20
}

void swapValues(double& a, double& b) { // Перегрузка функций для типа double

	double peremen = a; // перемееная peremen = 3.0

	a = b; // a = 2.0

	b = peremen; // b = 3.0
}

void swapValues(string& a, string& b) { // Перегрузка функций для типа string

	string peremen = a; // переменная строки Hello

	a = b; // Переменная строки World

	b = peremen; // Переменная строки Hello
}

int main() {

	system("chcp 1251"); // Русский язык

	int x = 20,  y = 30; // Обьявляем и инициализируем 2 челочисленные переменные

	cout << "\n"; // Переход на новую строку

	cout << "До обмена переменной int: " << x << " y = " << y << "\n"; // Выводит сообщения до обмена переменной int

	swapValues(x, y); // Вызываем функцию swapValues

	cout << "После обмена int: " << x << " y = " << y << "\n\n"; // Выводит сообщение после обмена int

	
	double a = 3.0, b = 2.0; // Обьявляем и инициализируем 2 переменные с плавающей точкой

	cout << "До обмена double a : " << a << " b = " << b << "\n"; // Выводит сообщение до обмена переменной double

	swapValues(a, b); // Вызываем функцию swapValues

	cout << "После обмена double a: " << a << " b = " << b << "\n\n"; // Выводит сообщение после переменной double

	
	string before = "Hello", after = "World"; // Обьявляем и инициализируем две строковые переменные

	cout << "До обмена string before: " << before << " after = " << after << "\n"; // Выводит сообщение до обмена строки string

	swapValues(before, after); // Вызываем функцию

	cout << "После обмена string before: " << before << " after = " << after << "\n"; // Выводит сообщение после обмена строки string

	return 0; // Завершаем программу
}



