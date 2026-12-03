#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    // Завдання 1. Integer22.
    // Знайти кількість секунд, що пройшли з початку останньої години.
    cout << "Завдання 1. Integer22" << endl;

    long long sekundy, ostatok;

    cout << "Введіть кількість секунд від початку доби: ";
    cin >> sekundy;

    // Перевірка, що кількість секунд не є від'ємною.
    if (sekundy < 0)
    {
        cout << "Помилка: кількість секунд не може бути від'ємною." << endl;
        return 1;
    }

    // Залишок від ділення на 3600 показує секунди від початку останньої години.
    ostatok = sekundy % 3600;

    cout << "Кількість секунд від початку останньої години: " << ostatok << endl;


    // Завдання 2. Boolean27.
    // Перевірити, чи лежить точка у другій або третій координатній чверті.
    cout << "\nЗавдання 2. Boolean27" << endl;

    double x_tochka, y_tochka;

    cout << "Введіть координату x: ";
    cin >> x_tochka;
    cout << "Введіть координату y: ";
    cin >> y_tochka;

    // У другій та третій чвертях x від'ємний, а y не дорівнює нулю.
    bool u_druhiy_abo_tretiy = (x_tochka < 0 && y_tochka != 0);

    cout << "Точка лежить у другій або третій координатній чверті: "
         << boolalpha << u_druhiy_abo_tretiy << endl;


    // Завдання 3. Math32.
    // Обчислити функцію за формулою з таблиці 3, варіант 32.
    cout << "\nЗавдання 3. Math32" << endl;

    const double pi = acos(-1.0);
    double arg, znach, chyselnyk, znamennyk, dodatok;

    cout << "Введіть значення x (у радіанах): ";
    cin >> arg;

    // Для log2(|x|) потрібно, щоб x не дорівнював нулю.
    // Також перевіряємо, щоб tg(|x|) був визначений і не дорівнював нулю.
    if (arg == 0 || fabs(cos(fabs(arg))) < 1e-12 ||
        fabs(tan(fabs(arg))) < 1e-12)
    {
        cout << "Помилка: для цієї формули x не належить області визначення."
             << endl;
        return 1;
    }

    // Переведення 18 градусів у радіани для функції sin().
    double sin18 = sin(18.0 * pi / 180.0);

    // Чисельник першого дробу: sin^3(3x + pi) * 2^(1-x).
    chyselnyk = pow(sin(3.0 * arg + pi), 3) * pow(2.0, 1.0 - arg);

    // Знаменник першого дробу: tg(|x|) * sin(18 градусів).
    znamennyk = tan(fabs(arg)) * sin18;

    // Доданок: (1/3) * log2(|x|).
    dodatok = (1.0 / 3.0) * (log(fabs(arg)) / log(2.0));

    // Обчислення значення всієї функції.
    znach = chyselnyk / znamennyk + dodatok;

    cout << fixed << setprecision(6);
    cout << "Результат y = " << znach << endl;

    return 0;
}
