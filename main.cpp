#include <iostream>
#include <cmath> // підключення бібліотеки математичних функцій
using namespace std;

int main()
{
    // Завдання 1. Integer16
    cout << "Завдання 1. Integer16" << endl;
    int n, a, b, c, res; // оголошення цілих змінних

    cout << "Введіть тризначне число: ";
    cin >> n;

    // виділяємо цифри числа
    a = n / 100;        // сотні
    b = (n / 10) % 10;  // десятки
    c = n % 10;         // одиниці

    // міняємо місцями десятки і одиниці
    res = a * 100 + c * 10 + b;

    cout << "Результат: " << res << endl;


    // Завдання 2. Boolean16
    cout << "\nЗавдання 2. Boolean16" << endl;
    int A; // ціле додатне число

    cout << "Введіть число A: ";
    cin >> A;

    // перевірка чи число двозначне і парне
    bool check = (A > 9 && A < 100) && (A % 2 == 0);

    cout << "Висловлювання істинне: " << boolalpha << check << endl;


    // Завдання 3. Вираз 16
    cout << "\nЗавдання 3. Вираз 16" << endl;
    const double pi = 3.141592; // константа пі згідно з методичкою
    double x, ch, zn, y;

    cout << "Введіть x: ";
    cin >> x;

    // обчислення чисельника та знаменника
    ch = pow(log10(2 * x + cos(37)), 3);
    zn = pow(sin(x * x), 3) + sqrt(fabs(1 - 2 * cos(x) + cos(2 * x)));
    y = ch / zn;

    cout << "y = " << y << endl;

    return 0;
}
