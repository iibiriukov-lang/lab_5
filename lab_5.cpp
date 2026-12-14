#include <iostream>
#include <windows.h>
#include <cmath>

using namespace std;

void Figure8();
void Series10();
void Convergence4();

int main() {
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	int menu;
	do
	{
		cout << "\nВведи номер завдання (1-3, 4 для виходу): ";
		//перевірка
		if (!(cin >> menu))
		{
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Помилка! Введи число." << endl;
			continue;
		}

		switch (menu) {
		case 1: Figure8(); break;
		case 2: Series10(); break;
		case 3: Convergence4(); break;
		case 4: cout << "Вихід..." << endl; break;
		default: cout << "Невірний номер завдання!" << endl;
		}
	} while (menu != 4);

	return 0;
}

void Figure8()
{
	cout << "\nFigure8" << endl;
	cout << "Введи сторону квадрата a та кількість точок n: ";

	double a;
	int n;
	if (!(cin >> a >> n) || a <= 0 || n < 0)
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Помилка! Сторона має бути > 0, а n >= 0." << endl;
		return;
	}

	//радіус
	double r = a / 2.0;
	int k = 0;

	//підрахунок
	for (int i = 1; i <= n; i++)
	{
		double x, y;
		cout << "Точка " << i << " (початок координат — центр верхньої сторони; y у квадраті від'ємний): ";

		if (!(cin >> x >> y))
		{
			cin.clear();
			cin.ignore(1000, '\n');
			cout << "Помилка вводу координат." << endl;
			return;
		}

		//область
		bool inYellowTriangle =
			x >= 0 && x <= r && y >= 0 && y <= r - x;
		bool inYellowCirclePart =
			x * x + (y + r) * (y + r) <= r * r && y <= x - r;

		if (inYellowTriangle || inYellowCirclePart)
			k++;
	}

	cout << "Кількість точок у жовтій фігурі: " << k << endl;
}

void Series10()
{
	cout << "\nSeries10" << endl;
	cout << "Введи x (|x| < 4) та n: ";

	double x;
	int n;
	if (!(cin >> x >> n) || abs(x) >= 4.0 || n < 0)
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Помилка! Потрібно |x| < 4 та n >= 0." << endl;
		return;
	}

	//сума
	double s = 0.0;
	for (int i = 0; i <= n; i++)
	{
		double a1 = pow(x, i + 2) / (pow(5.0, i) + i);
		s += a1;
	}

	cout << "Сума ряду S = " << s << endl;
}

void Convergence4()
{
	cout << "\nConvergence4" << endl;
	cout << "Ряд: сумма(n^3 / 2^(n + 1)), n = 1, 2, ..." << endl;

	//сума
	double s = 0.0;
	double eps = 1e-10;

	for (int n = 1; n <= 10000; n++)
	{
		double a1 = pow(n, 3) / pow(2.0, n + 1);
		s += a1;

		//точність
		if (abs(a1) < eps)
		{
			break;
		}
	}

	cout << "Ряд збіжний за ознакою Даламбера." << endl;
	cout << "Наближена сума S = " << s << endl;
}
