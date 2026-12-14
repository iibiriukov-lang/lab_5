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
        cin >> menu;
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

void Figure8() {
    cout << "\nFigure8" << endl;
    double a;
    int n;
    cout << "Введи сторону квадрата a та кількість точок n: ";
    cin >> a >> n;

    if (a <= 0 || n < 0) {
        cout << "Помилка! Сторона має бути > 0, а n >= 0." << endl;
        return;
    }

    //радіус
    double r = a / 2.0;
    int k = 0;

    //підрахунок
    for (int i = 1; i <= n; i++) {
        double x, y;
        cout << "Точка " << i << " (x y): ";
        cin >> x >> y;

        //область
        bool f1 = (x >= 0 && x <= r && y >= 0 && y <= r - x);
        bool f2 = (x * x + (y + r) * (y + r) <= r * r && y <= x - r);

        if (f1 || f2) {
            k++;
        }
    }
    cout << "Кількість точок у жовтій фігурі: " << k << endl;
}

void Series10() {
    cout << "\nSeries10" << endl;
    double x;
    int n;
    cout << "Введи x (|x| < 4) та n: ";
    cin >> x >> n;

    if (abs(x) >= 4.0 || n < 0) {
        cout << "Помилка! Потрібно |x| < 4 та n >= 0." << endl;
        return;
    }

    //сума
    double s = 0.0;
    double ch = x * x; // чисельник для i = 0 (x^2)
    double zn_pow = 1.0; // 5^0 = 1

    for (int i = 0; i <= n; i++) {
        double a1 = ch / (zn_pow + i);
        s += a1;

        ch *= x;
        zn_pow *= 5.0;
    }
    cout << "Сума ряду S = " << s << endl;
}

void Convergence4() {
    cout << "\nConvergence4" << endl;
    cout << "Ряд: сумма(n^3 / 2^(n + 1)), n = 1, 2, ..." << endl;

    //сума
    double s = 0.0;
    double eps = 1e-10;
    double zn = 4.0; // для n = 1 знаменник 2^(1+1) = 4

    for (int n = 1; n <= 10000; n++) {
        double a1 = (double)(n * n * n) / zn;
        s += a1;
        zn *= 2.0;

        //точність
        if (abs(a1) < eps) {
            break;
        }
    }
    cout << "Ряд збіжний за ознакою Даламбера." << endl;
    cout << "Наближена сума S = " << s << endl;
}
