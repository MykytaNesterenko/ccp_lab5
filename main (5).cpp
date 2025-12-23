#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

// Валідація вводу для цілих чисел [cite: 15]
int getInt(string prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        cout << "Помилка! Введіть ціле число." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

// Валідація вводу для дійсних чисел [cite: 15]
double getDouble(string prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        cout << "Помилка! Введіть число." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
    }
}

// Завдання 1: Перевірка потрапляння точок у фігуру 24 [cite: 5, 6]
// Фігура 24 (стор. 8): Сектор кола в 4-й чверті [cite: 190, 191]
void task1() {
    cout << "\n--- Завдання 1 (Фігура 24) ---" << endl;
    int n = getInt("Введіть кількість точок (n): ");
    double a = getDouble("Введіть сторону квадрата (a): ");
    double r = getDouble("Введіть радіус кола (r): ");
    
    int count = 0;
    for (int i = 1; i <= n; i++) {
        cout << "Точка " << i << ":" << endl;
        double x = getDouble("  x: ");
        double y = getDouble("  y: ");
        
        // Умова для фігури 24 (4-й квадрант кола радіусом r)
        if (x >= 0 && y <= 0 && (x * x + y * y <= r * r)) {
            count++;
        }
    }
    cout << "Кількість точок у фігурі: " << count << endl;
}

// Завдання 2: Обчислити вираз (Табл. 2, вар. 3) [cite: 7, 8, 239]
void task2() {
    cout << "\n--- Завдання 2 (Ряди, вар. 3) ---" << endl;
    double x = getDouble("Введіть x: ");
    int n = getInt("Введіть n: ");
    
    double sum = 0;
    double factorial = 1;
    
    for (int i = 1; i <= n; i++) {
        factorial *= i; // Обчислення i!
        double term = (pow(x, i) - i) / factorial;
        sum += term;
        
        // Виведення кожного четвертого елемента (для непарних варіантів) 
        if (i % 4 == 0) {
            cout << "Елемент #" << i << " = " << term << endl;
        }
    }
    cout << "Загальна сума: " << sum << endl;
}

// Завдання 3: Дослідження ряду на збіжність (Табл. 3, вар. 24) 
void task3() {
    cout << "\n--- Завдання 3 (Збіжність, вар. 24) ---" << endl;
    double x = getDouble("Введіть x: ");
    double e = 1e-10; // Точність для збіжного ряду [cite: 12]
    double g = 1e10;  // Межа для розбіжного ряду [cite: 13]
    
    double sum = 0;
    double u = 1.0 / 1.0; // Перший елемент при n=0: x^0 / 1!
    int n = 0;
    
    cout << fixed << setprecision(15);
    
    // Цикл дослідження збіжності [cite: 11]
    while (fabs(u) >= e && fabs(u) <= g) {
        sum += u;
        if (n % 10 == 0) { // Виведення з кроком для наочності [cite: 30]
            cout << "n=" << n << ", Сума=" << sum << endl;
        }
        
        n++;
        // Рекурентне обчислення наступного члена: u_{n} = u_{n-1} * (x^3 / ((2n)*(2n+1)))
        u *= (pow(x, 3)) / ((2 * n) * (2 * n + 1));
    }
    
    if (fabs(u) < e) cout << "Ряд збіжний." << endl;
    else cout << "Ряд розбіжний." << endl;
    
    cout << "Остаточна сума: " << sum << endl;
}

// Завдання 4: Меню [cite: 14]
int main() {
    int choice;
    do {
        cout << "\n========== МЕНЮ ==========" << endl;
        cout << "1. Завдання 1 (Геометрія)" << endl;
        cout << "2. Завдання 2 (Підрахунок рядів)" << endl;
        cout << "3. Завдання 3 (Збіжність)" << endl;
        cout << "-1. Вихід" << endl;
        choice = getInt("Оберіть варіант: ");
        
        switch (choice) {
            case 1: task1(); break;
            case 2: task2(); break;
            case 3: task3(); break;
            case -1: cout << "Вихід з програми..." << endl; break;
            default: cout << "Невірний вибір!" << endl;
        }
    } while (choice != -1); // Цикл до введення -1 [cite: 77]
    
    return 0;
}