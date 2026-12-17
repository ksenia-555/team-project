// Командный проект.
// Команда: ksenia-555 (в. 3, техлид), lada-vibe (в. 4).
#include <iostream>
#include <cstdlib>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
// #include "ksenia.h"  //  lada
#include "lada.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
    system("chcp 65001 > nul");
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга (вариант lada)\n";
        cout << "2. Длина окружности\n";
        cout << "3. Площадь треугольника\n";
        cout << "4. Периметр треугольника\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход (lada)\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double r;
                cout << "Введите радиус r: ";
                cin >> r;
                cout << "Площадь круга = " << circleArea(r) << "\n";
                break;
            }
            case 2: {
                double r;
                cout << "Введите радиус r: ";
                cin >> r;
                cout << "Длина окружности = " << circleCircumference(r) << "\n";
                break;
            }
            case 3: {
                double a, h;
                cout << "Введите основание a и высоту h: ";
                cin >> a >> h;
                cout << "Площадь треугольника = " << triangleArea(a, h) << "\n";
                break;
            }
            case 4: {
                double a, b, c;
                cout << "Введите стороны a, b, c: ";
                cin >> a >> b >> c;
                cout << "Периметр треугольника = " << trianglePerimeter(a, b, c) << "\n";
                break;
            }
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}