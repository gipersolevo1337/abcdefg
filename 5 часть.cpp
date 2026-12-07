#include <iostream>

using namespace std;

int main() {
    while (true) {
        int task;
        cout << "\n" << endl;
        cout << "Введите номер задания (1-8) или 0 для выхода: ";
        cin >> task;

        if (task == 0) {
            cout << "Выход из программы." << endl;
            break;
        }

        // ЗАДАНИЕ 1 
        if (task == 1) {
            int n;
            cout << "Введите количество измерений (1-20): ";
            cin >> n;
            while (n < 1 || n > 20) {
                cout << "Ошибка. Введите от 1 до 20: ";
                cin >> n;
            }

            int sum = 0;
            int above25 = 0;
            int min_t = 51;
            int max_t = -51;

            cout << "\nКоличество измерений: " << n << endl;

            for (int i = 1; i <= n; i++) {
                int t;
                cout << "Введите температуру #" << i << " (-50..50): ";
                cin >> t;
                while (t < -50 || t > 50) {
                    cout << "Ошибка. Введите от -50 до 50: ";
                    cin >> t;
                }

                cout << "Измерение #" << i << ": " << t << " C" << endl;

                sum += t;
                if (t < min_t) min_t = t;
                if (t > max_t) max_t = t;
                if (t > 25) above25++;
            }

            double avg = (double)sum / n;

            cout << "\nМинимальная температура: " << min_t << endl;
            cout << "Максимальная температура: " << max_t << endl;
            cout << "Сумма температур: " << sum << endl;
            cout << "Средняя температура: " << avg << endl;
            cout << "Измерений выше 25 градусов: " << above25 << endl;
        }

        // ЗАДАНИЕ 2 
        else if (task == 2) {
            int budget;
            cout << "Введите бюджет (0-100000): ";
            cin >> budget;
            while (budget < 0 || budget > 100000) {
                cout << "Ошибка. Введите от 0 до 100000: ";
                cin >> budget;
            }

            int count;
            cout << "Введите количество покупок (1-12): ";
            cin >> count;
            while (count < 1 || count > 12) {
                cout << "Ошибка. Введите от 1 до 12: ";
                cin >> count;
            }

            cout << "\nПервоначальный бюджет: " << budget << endl;
            cout << "Запланировано покупок: " << count << endl;

            int success = 0;
            int fail = 0;
            int spent = 0;

            for (int i = 1; i <= count; i++) {
                int cost;
                cout << "\nСтоимость покупки #" << i << " (1-20000): ";
                cin >> cost;
                while (cost < 1 || cost > 20000) {
                    cout << "Ошибка. Введите от 1 до 20000: ";
                    cin >> cost;
                }

                if (cost <= budget) {
                    budget -= cost;
                    spent += cost;
                    success++;
                    cout << "Покупка #" << i << " (" << cost << " руб.): Успешно. Остаток: " << budget << endl;
                }
                else {
                    fail++;
                    cout << "Покупка #" << i << " (" << cost << " руб.): Отклонено. Остаток: " << budget << endl;
                }
            }

            cout << "\nУспешных покупок: " << success << endl;
            cout << "Отклонённых покупок: " << fail << endl;
            cout << "Потрачено всего: " << spent << endl;
            cout << "Окончательный остаток: " << budget << endl;
        }

        // ЗАДАНИЕ 3 
        else if (task == 3) {
            int time_left;
            cout << "Начальное время (1-600): ";
            cin >> time_left;
            while (time_left < 1 || time_left > 600) {
                cout << "Ошибка. Введите от 1 до 600: ";
                cin >> time_left;
            }

            int step;
            cout << "Шаг отсчёта (2-60): ";
            cin >> step;
            while (step < 2 || step > 60) {
                cout << "Ошибка Введите от 2 до 60: ";
                cin >> step;
            }

            cout << "\nНачальное время: " << time_left << ", шаг: " << step << endl;

            int normal = 0;
            int warning = 0;
            int total = 0;

            while (true) {
                total++;
                if (time_left > 30) {
                    normal++;
                    cout << time_left << " сек - обычный сигнал" << endl;
                }
                else if (time_left >= 1) {
                    warning++;
                    cout << time_left << " сек - предупреждающий сигнал" << endl;
                }
                else {
                    cout << "0 сек - сигнал запуска оборудования" << endl;
                    break;
                }

                time_left -= step;
                if (time_left < 0) {
                    time_left = 0;
                }
            }

            cout << "\nОбычных сигналов: " << normal << endl;
            cout << "Предупреждающих сигналов: " << warning << endl;
            cout << "Всего сигналов: " << total << endl;
            cout << "Итоговое время: " << time_left << endl;
        }
    