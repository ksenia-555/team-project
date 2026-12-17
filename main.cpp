// Командный проект.
// Команда: ksenia-555 (в. 3, техлид), lada-vibe (в. 4).
#include <iostream>
#include <cstdlib>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "ksenia.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;
int main() {
    system("chcp 65001 > nul");
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Площадь круга\n";
        cout << "2. Длина окружности\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход (MAIN)\n";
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