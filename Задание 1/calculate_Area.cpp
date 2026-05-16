

#include<iostream>
#include<cmath>

using namespace std;


double calculateArea(double side) { // Функция перегрузки квадрата 

	return side * side; // Формула квадрата a * a
}

double calculateArea(double storona1, double storona2, double storona3) { // Функция для перезгрузки треугольника

	double p = (storona1 + storona2 + storona3) / 2.0; // Периметр треугольника

	return sqrt(p * (p - storona1) * (p - storona2) * (p - storona3)); // Извлекаем квадратный корень из произведения 
}

double calculateArea(double radius, bool isCircle) { // Функция перегрузки круга

	const double PI = 3.14159265358979323846; // Число PI

	if (isCircle == true) { // Если isCircle == true 

		return PI * radius * radius; // Вычисляем площадь круга
	}

	return 0.0; // Если isCirlce == false возвращаем ноль
}

int main() {

	system("chcp 1251"); // Русский язык

	cout << "Площадь квадрата: " << calculateArea(5.0) << "\n"; // Выводим площадь квадрата

	cout << "Площадь треугольнка: " << calculateArea(3.0, 4.0, 5.0) << "\n"; // Выводим площадь треугольника

	cout << "Площадь круга : " << calculateArea(3.0) << "\n"; // Выводим площадь круга

	return 0; // Завершаем программу
}
