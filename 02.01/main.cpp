#include <iostream>

enum class month
{
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

 int main () {
    int a = 0;
    do {
        std::cout << "Введите номер месяца:";
        std::cin >> a;

        if (a == 0) {
            std::cout << "До свидания!\n";
            break;
        }

        if (a < 1 || a > 12) {
            std::cout << "Нет такого месяца!\n";
            continue;
        }

        month m = static_cast <month>(a);
        switch (m) {
            case month::January:
            std::cout << "Январь\n";
            break;
            case month::February:
            std::cout << "Февраль\n";
            break;
            case month::March:
            std::cout << "Март\n";
            break;
            case month::April:
            std::cout << "Апрель\n";
            break;
            case month::May:
            std::cout << "Май\n";
            break;
            case month::June:
            std::cout << "Июнь\n";
            break;
            case month::July:
            std::cout << "Июль\n";
            break;
            case month::August:
            std::cout << "Август\n";
            break;
            case month::September:
            std::cout << "Сентябрь\n";
            break;
            case month::October:
            std::cout << "Октябрь\n";
            break;
            case month::November:
            std::cout << "Ноябрь\n";
            break;
            case month::December:
            std::cout << "Декабрь\n";
            break;
        }
    }
    while (a != 0);
    return 0;
 }


