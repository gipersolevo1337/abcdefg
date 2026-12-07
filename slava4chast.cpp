#include <iostream>
#include <cmath>
using namespace std;
    // Задание 2. Вывод чисел от 1 до 10
    if (taskChoice == 2) {
        int iterations = 0;
        for (int i = 1; i <= 10; i++) {
            iterations++;
            cout << "Итерация: " << iterations << ", Значение: " << i << endl;
        }
        cout << "Всего итераций: " << iterations << endl;
    }

    // Задание 3. Обратный отсчёт (от 20 до 1)
    else if (taskChoice == 3) {
        int iterations = 0;
        for (int i = 20; i >= 1; i--) {
            iterations++;
            cout << "Итерация: " << iterations << ", Значение: " << i << endl;
        }
        cout << "Всего итераций: " << iterations << endl;
        cout << "Запуск ракеты!" << endl;
    }

    // Задание 4. Вывод чётных чисел (от 0 до 30)
    else if (taskChoice == 4) {
        int iterations = 0;
        for (int i = 0; i <= 30; i += 2) {
            iterations++;
            cout << "Итерация: " << iterations << ", Значение: " << i << endl;
        }
        cout << "Всего чисел: " << iterations << endl;
    }

    // Задание 5. Обратный отсчёт с шагом 3 (от 30 до 0)
    else if (taskChoice == 5) {
        int iterations = 0;
        for (int i = 30; i >= 0; i -= 3) {
            iterations++;
            cout << "Итерация: " << iterations << ", Значение: " << i << endl;
        }
        cout << "Всего итераций: " << iterations << endl;
    }

    // Задание 6. Вывод числового диапазона
    else if (taskChoice == 6) {
        int start, end;
        cout << "Введите начальное и конечное значения (-100 до 100): ";
        cin >> start >> end;
        int iterations = 0;
        for (int i = start; i <= end; i++) {
            iterations++;
            cout << "Итерация: " << iterations << ", Значение: " << i << endl;
        }
        cout << "Всего чисел: " << iterations << endl;
    }

    // Задание 7. Сумма чисел от 1 до N
    else if (taskChoice == 7) {
        int n;
        cout << "Введите N (1-100): ";
        cin >> n;
        int sum = 0;
        int iterations = 0;
        for (int i = 1; i <= n; i++) {
            sum += i;
            iterations++;
            cout << "Итерация: " << iterations << ", Число: " << i
                << ", Накопленная сумма: " << sum << endl;
        }
        cout << "Итоговая сумма: " << sum << endl;
    }

    // Задание 8. Таблица умножения
    else if (taskChoice == 8) {
        int num;
        cout << "Введите число (-10 до 10): ";
        cin >> num;
        int iterations = 0;
        for (int i = 1; i <= 10; i++) {
            iterations++;
            int result = num * i;
            cout << "Итерация: " << iterations << ", Множитель: " << i
                << ", " << num << " * " << i << " = " << result << endl;
        }
        cout << "Выполнено операций: " << iterations << endl;
    }

    // Задание 9. Вычисление факториала
    else if (taskChoice == 9) {
        int n;
        cout << "Введите N (1-10): ";
        cin >> n;
        long long fact = 1;
        int iterations = 0;
        for (int i = 1; i <= n; i++) {
            fact *= i;
            iterations++;
            cout << "Итерация: " << iterations << ", Число: " << i
                << ", Произведение: " << fact << endl;
        }
        cout << "Факториал " << n << " = " << fact << endl;
    }

    // Задание 10. Последовательное удвоение числа
    else if (taskChoice == 10) {
        int startNum, doubles;
        cout << "Введите начальное число (1-20): ";
        cin >> startNum;
        cout << "Введите количество удвоений (1-8): ";
        cin >> doubles;
        int current = startNum;
        for (int i = 1; i <= doubles; i++) {
            int oldValue = current;
            current *= 2;
            cout << "Итерация: " << i << ", Было: " << oldValue
                << ", Стало: " << current << endl;
        }
        cout << "Итоговое значение: " << current << endl;
    }

    // Задание 11. Поиск чисел, кратных трём
    else if (taskChoice == 11) {
        int n;
        cout << "Введите N (1-100): ";
        cin >> n;
        int count = 0;
        for (int i = 1; i <= n; i++) {
            bool isMultiple = (i % 3 == 0);
            if (isMultiple) count++;
            cout << "Итерация: " << i << ", Число: " << i
                << ", Кратно 3: " << (isMultiple ? "Да" : "Нет")
                << ", Найдено: " << count << endl;
        }
        cout << "Всего кратных трём: " << count << endl;
    }

    // Задание 12. Выживание космического корабля
    else if (taskChoice == 12) {
        int fuel, hull;
        cout << "Введите запас топлива (50-100): ";
        cin >> fuel;
        cout << "Введите прочность (60-120): ";
        cin >> hull;
        int totalRounds = 20;
        int totalFuelUsed = 0;
        int totalFuelGained = 0;
        int totalDamage = 0;
        int roundsPassed = 0;
        cout << "\nНачало экспедиции! Топливо: " << fuel << ", Корпус: " << hull << "\n\n";
        for (int round = 1; round <= totalRounds; round++) {
            roundsPassed = round;
            cout << "--- Раунд " << round << " ---" << endl;
            if (round % 4 == 0) {
                fuel += 10;
                totalFuelGained += 10;
                cout << "Станция: +10 топлива." << endl;
            }
            int fuelUsed = (fuel < 6) ? fuel : 6;
            fuel -= fuelUsed;
            totalFuelUsed += fuelUsed;
            int actualDamage = (hull < 2) ? hull : 2;
            hull -= actualDamage;
            totalDamage += actualDamage;
            cout << "Ход: -" << fuelUsed << " топлива, -" << actualDamage << " корпус." << endl;
            if (round % 3 == 0) {
                int astDamage = (hull < 8) ? hull : 8;
                hull -= astDamage;
                totalDamage += astDamage;
                cout << "Астероиды: -" << astDamage << " корпус." << endl;
            }
            if (fuel < 0) fuel = 0;
            if (hull < 0) hull = 0;
            cout << "Топливо: " << fuel << ", Корпус: " << hull << "\n" << endl;
            if (fuel == 0 || hull == 0) {
                cout << "Экспедиция завершена досрочно!\n";
                break;
            }
        }
        cout << " ИТОГИ " << endl;
        cout << "Пройдено раундов: " << roundsPassed << " из 20" << endl;
        cout << "Остаток топлива: " << fuel << ", Корпус: " << hull << endl;
        cout << "Израсходовано: " << totalFuelUsed << ", Получено: " << totalFuelGained << endl;
        cout << "Урон: " << totalDamage << endl;
        if (roundsPassed == totalRounds && fuel > 0 && hull > 0)
            cout << "Экспедиция успешна!" << endl;
        else
            cout << "Экспедиция провалена." << endl;
    }

    // Задание 13. Ввод чисел до нуля
    else if (taskChoice == 13) {
        int num;
        int count = 0;
        int lastNonZero = 0;
        while (true) {
            cout << "Введите число (0 для выхода): ";
            cin >> num;
            if (num == 0) break;
            count++;
            lastNonZero = num;
            cout << "Вы ввели: " << num << endl;
        }
        if (count > 0) {
            cout << "Ненулевых чисел: " << count << endl;
            cout << "Последнее: " << lastNonZero << endl;
        }
        else {
            cout << "Ненулевых чисел не введено." << endl;
        }
        cout << "Сигнал завершения: " << num << endl;
    }

    // Задание 14. Обратный отсчёт с помощью while
    else if (taskChoice == 14) {
        int start;
        cout << "Введите начальное число (1-100): ";
        cin >> start;
        int current = start;
        int count = 0;
        while (current > 0) {
            current--;
            count++;
            cout << "Отсчёт: " << current << " (уменьшений: " << count << ")" << endl;
        }
        cout << "Всего уменьшений: " << count << endl;
    }

    // Задание 15. Подсчёт количества цифр в числе
    else if (taskChoice == 15) {
        int num;
        cout << "Введите число: ";
        cin >> num;
        int temp = num;
        int digits = 0;
        while (temp > 0) {
            temp = temp / 10;
            digits++;
            cout << "Остаток: " << temp << ", Цифр: " << digits << endl;
        }
        cout << "Всего цифр в числе " << num << ": " << digits << endl;
    }

    // Задание 16. Проверка корректности ввода числа
    else if (taskChoice == 16) {
        int num;
        int attempts = 0;
        do {
            cout << "Введите число от 1 до 10: ";
            cin >> num;
            attempts++;
            if (num < 1 || num > 10) {
                cout << "Неверно! Повторите." << endl;
            }
        } while (num < 1 || num > 10);
        cout << "Корректное число: " << num << endl;
        cout << "Попыток: " << attempts << endl;
    }

    // Задание 17. Меню управления игровыми монетами
    else if (taskChoice == 17) {
        int balance = 100;
        int choice;
        int successfulOps = 0;
        do {
            cout << "\nБаланс: " << balance << " монет." << endl;
            cout << "1 - +50 монет" << endl;
            cout << "2 - -20 монет" << endl;
            cout << "0 - Выйти" << endl;
            cout << "Выбор: ";
            cin >> choice;
            if (choice == 1) {
                balance += 50;
                successfulOps++;
            }
            else if (choice == 2) {
                if (balance >= 20) {
                    balance -= 20;
                    successfulOps++;
                    cout << "Потрачено 20 монет." << endl;
                }
                else {
                    cout << "Недостаточно монет!" << endl;
                }
            }
        } while (choice != 0);
        cout << "Итоговый баланс: " << balance << endl;
        cout << "Успешных операций: " << successfulOps << endl;
    }

    // Задание 18. Повторное выполнение вычислений
    else if (taskChoice == 18) {
        int choice;
        int calcCount = 0;
        do {
            double a, b;
            cout << "Введите два числа: ";
            cin >> a >> b;
            double sum = a + b;
            calcCount++;
            cout << a << " + " << b << " = " << sum << endl;
            cout << "1 - Ещё раз, 0 - Выйти: ";
            cin >> choice;
        } while (choice == 1);
        cout << "Выполнено вычислений: " << calcCount << endl;
    }

    else {
        cout << "Задание с таким номером не найдено." << endl;
    }

    return 0;
}