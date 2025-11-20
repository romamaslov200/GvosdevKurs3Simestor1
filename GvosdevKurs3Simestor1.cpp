#include <iostream>
#include <vector>
#include <string>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <iomanip>
using namespace std;

// ==================== БАЗОВЫЕ ФУНКЦИИ И СТРУКТУРЫ ====================

struct Student {
    string name;
    int grade;
};

// ==================== ЗАДАНИЕ 1: БАЗОВЫЕ УПРАЖНЕНИЯ ====================

void exercise1_1() {
    cout << "=== Упражнение 1.1: Вывод информации ===" << endl;

    string name;
    int age, height, weight;

    cout << "Введите имя: ";
    cin >> name;

    cout << "Введите возраст: ";
    cin >> age;

    cout << "Введите рост (см): ";
    cin >> height;

    cout << "Введите вес (кг): ";
    cin >> weight;

    cout << "\n--- Информация ---" << endl;
    cout << "Имя: " << name << endl;
    cout << "Возраст: " << age << endl;
    cout << "Рост: " << height << " см" << endl;
    cout << "Вес: " << weight << " кг" << endl;
}

void exercise1_2() {
    cout << "=== Упражнение 1.2: Простые вычисления ===" << endl;

    int a, b, c;
    cout << "Введите три целых числа: ";
    cin >> a >> b >> c;

    int sum = a + b + c;
    double average = sum / 3.0;
    int product = a * b * c;

    cout << "Сумма: " << sum << endl;
    cout << "Среднее арифметическое: " << average << endl;
    cout << "Произведение: " << product << endl;
}

void exercise1_3() {
    cout << "=== Упражнение 1.3: Площадь фигур ===" << endl;

    const double PI = 3.14159;
    double radius, side1, side2, base, height;

    // Площадь круга
    cout << "Введите радиус круга: ";
    cin >> radius;
    double circleArea = PI * radius * radius;
    cout << "Площадь круга: " << circleArea << endl;

    // Площадь прямоугольника
    cout << "Введите две стороны прямоугольника: ";
    cin >> side1 >> side2;
    double rectangleArea = side1 * side2;
    cout << "Площадь прямоугольника: " << rectangleArea << endl;

    // Площадь треугольника
    cout << "Введите основание и высоту треугольника: ";
    cin >> base >> height;
    double triangleArea = 0.5 * base * height;
    cout << "Площадь треугольника: " << triangleArea << endl;
}

// ==================== ЗАДАНИЕ 2: УСЛОВНЫЕ ОПЕРАТОРЫ ====================

void exercise2_1() {
    cout << "=== Упражнение 2.1: Определение дня недели ===" << endl;

    int day;
    cout << "Введите число от 1 до 7: ";
    cin >> day;

    switch (day) {
    case 1: cout << "Понедельник" << endl; break;
    case 2: cout << "Вторник" << endl; break;
    case 3: cout << "Среда" << endl; break;
    case 4: cout << "Четверг" << endl; break;
    case 5: cout << "Пятница" << endl; break;
    case 6: cout << "Суббота" << endl; break;
    case 7: cout << "Воскресенье" << endl; break;
    default: cout << "Ошибка: введите число от 1 до 7!" << endl;
    }
}

void exercise2_2() {
    cout << "=== Упражнение 2.2: Сортировка трёх чисел ===" << endl;

    int a, b, c;
    cout << "Введите три числа: ";
    cin >> a >> b >> c;

    // Сортировка пузырьком для трёх чисел
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);

    cout << "Отсортировано: " << a << " " << b << " " << c << endl;
}

void exercise2_3() {
    cout << "=== Упражнение 2.3: Проверка треугольника ===" << endl;

    double a, b, c;
    cout << "Введите три стороны треугольника: ";
    cin >> a >> b >> c;

    // Проверка существования треугольника
    if (a + b > c && a + c > b && b + c > a) {
        cout << "Треугольник существует" << endl;

        // Проверка типа треугольника
        if (a == b && b == c) {
            cout << "Треугольник равносторонний" << endl;
        }
        else if (a == b || a == c || b == c) {
            cout << "Треугольник равнобедренный" << endl;
        }
        else {
            cout << "Треугольник разносторонний" << endl;
        }

        // Проверка прямоугольного треугольника
        vector<double> sides = { a, b, c };
        sort(sides.begin(), sides.end());
        if (abs(sides[2] * sides[2] - (sides[0] * sides[0] + sides[1] * sides[1])) < 0.0001) {
            cout << "Треугольник прямоугольный" << endl;
        }
    }
    else {
        cout << "Треугольник не существует" << endl;
    }
}

// ==================== ЗАДАНИЕ 3: ЦИКЛЫ ====================

void exercise3_1() {
    cout << "=== Упражнение 3.1: Сумма чётных чисел ===" << endl;

    int n;
    int sum = 0;

    cout << "Введите n: ";
    cin >> n;

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    cout << "Сумма чётных чисел от 1 до " << n << ": " << sum << endl;
}

void exercise3_2() {
    cout << "=== Упражнение 3.2: Таблица квадратов ===" << endl;

    cout << "Число | Квадрат" << endl;
    cout << "------|--------" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << setw(4) << i << "  | " << setw(5) << i * i << endl;
    }
}

bool isArmstrong(int n) {
    int original = n;
    int sum = 0;
    int digits = 0;

    // Подсчёт количества цифр
    int temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    // Вычисление суммы цифр в степени
    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, digits);
        temp /= 10;
    }

    return sum == original;
}

void exercise3_3() {
    cout << "=== Упражнение 3.3: Число Армстронга ===" << endl;

    int number;
    cout << "Введите число: ";
    cin >> number;

    if (isArmstrong(number)) {
        cout << number << " является числом Армстронга" << endl;
    }
    else {
        cout << number << " не является числом Армстронга" << endl;
    }
}

void exercise3_4() {
    cout << "=== Упражнение 3.4: Треугольник Паскаля ===" << endl;

    int n;
    cout << "Введите количество строк: ";
    cin >> n;

    for (int line = 0; line < n; line++) {
        // Вывод пробелов для центрирования
        for (int space = 0; space < n - line - 1; space++) {
            cout << " ";
        }

        int value = 1;
        for (int i = 0; i <= line; i++) {
            cout << value << " ";
            value = value * (line - i) / (i + 1);
        }
        cout << endl;
    }
}

// ==================== ЗАДАНИЕ 4: ФУНКЦИИ И МОДУЛЬНОСТЬ ====================

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

void exercise4_1() {
    cout << "=== Упражнение 4.1: Калькулятор НОД ===" << endl;

    int x, y;
    cout << "Введите два числа: ";
    cin >> x >> y;

    cout << "НОД(" << x << ", " << y << ") = " << gcd(x, y) << endl;
    cout << "НОК(" << x << ", " << y << ") = " << lcm(x, y) << endl;
}

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;

    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }

    return original == reversed;
}

void exercise4_2() {
    cout << "=== Упражнение 4.2: Проверка палиндрома ===" << endl;

    int number;
    cout << "Введите число: ";
    cin >> number;

    if (isPalindrome(number)) {
        cout << number << " — палиндром" << endl;
    }
    else {
        cout << number << " — не палиндром" << endl;
    }
}

int fibonacciIterative(int n) {
    if (n <= 1) return n;

    int a = 0, b = 1, result;
    for (int i = 2; i <= n; i++) {
        result = a + b;
        a = b;
        b = result;
    }
    return result;
}

int fibonacciRecursive(int n) {
    if (n <= 1) return n;
    return fibonacciRecursive(n - 1) + fibonacciRecursive(n - 2);
}

void exercise4_3() {
    cout << "=== Упражнение 4.3: Генератор чисел Фибоначчи ===" << endl;

    int n;
    cout << "Введите n: ";
    cin >> n;

    cout << "Число Фибоначчи (итеративно): " << fibonacciIterative(n) << endl;

    if (n <= 35) {
        cout << "Число Фибоначчи (рекурсивно): " << fibonacciRecursive(n) << endl;
    }
    else {
        cout << "Рекурсивный метод не рекомендуется для n > 35" << endl;
    }
}

// ==================== ЗАДАНИЕ 5: КОМПЛЕКСНЫЕ ЗАДАЧИ ====================

void exercise5_1() {
    cout << "=== Упражнение 5.1: Калькулятор ===" << endl;

    double a, b;
    char operation;

    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите операцию (+, -, *, /, %, ^): ";
    cin >> operation;
    cout << "Введите второе число: ";
    cin >> b;

    double result;
    bool error = false;

    switch (operation) {
    case '+': result = a + b; break;
    case '-': result = a - b; break;
    case '*': result = a * b; break;
    case '/':
        if (b != 0) {
            result = a / b;
        }
        else {
            cout << "Ошибка: деление на ноль!" << endl;
            error = true;
        }
        break;
    case '%':
        if (b != 0) {
            result = fmod(a, b);
        }
        else {
            cout << "Ошибка: деление на ноль!" << endl;
            error = true;
        }
        break;
    case '^': result = pow(a, b); break;
    default:
        cout << "Ошибка: неизвестная операция!" << endl;
        error = true;
    }

    if (!error) {
        cout << "Результат: " << result << endl;
    }
}

void exercise5_2() {
    cout << "=== Упражнение 5.2: Угадай число ===" << endl;

    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess, attempts = 0;

    cout << "Я загадал число от 1 до 100. Попробуй угадать!" << endl;

    do {
        cout << "Ваша попытка: ";
        cin >> guess;
        attempts++;

        if (guess < secret) {
            cout << "Больше!" << endl;
        }
        else if (guess > secret) {
            cout << "Меньше!" << endl;
        }
        else {
            cout << "Поздравляю! Вы угадали число " << secret << " за " << attempts << " попыток!" << endl;
        }
    } while (guess != secret);
}

void exercise5_3() {
    cout << "=== Упражнение 5.3: Матрица ===" << endl;

    const int SIZE = 3;
    int matrix[SIZE][SIZE];

    // Считывание матрицы
    cout << "Введите элементы матрицы 3x3:" << endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << "Элемент [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    // Вывод матрицы
    cout << "\nМатрица:" << endl;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cout << setw(4) << matrix[i][j];
        }
        cout << endl;
    }

    // Сумма элементов
    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            sum += matrix[i][j];
        }
    }
    cout << "Сумма всех элементов: " << sum << endl;

    // Максимальный элемент
    int maxElement = matrix[0][0];
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (matrix[i][j] > maxElement) {
                maxElement = matrix[i][j];
            }
        }
    }
    cout << "Максимальный элемент: " << maxElement << endl;

    // Сумма главной диагонали
    int diagonalSum = 0;
    for (int i = 0; i < SIZE; i++) {
        diagonalSum += matrix[i][i];
    }
    cout << "Сумма главной диагонали: " << diagonalSum << endl;
}

// ==================== АЛГОРИТМЫ СОРТИРОВКИ ====================

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}

void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void quickSortHelper(vector<int>& arr) {
    if (arr.size() > 0) {
        quickSort(arr, 0, arr.size() - 1);
    }
}

void demonstrateSorting() {
    cout << "=== Демонстрация алгоритмов сортировки ===" << endl;

    vector<int> arr = { 5, 2, 8, 1, 9, 3, 7 };
    vector<int> arrCopy = arr;

    cout << "Исходный массив: ";
    for (int num : arr) cout << num << " ";
    cout << endl;

    // Bubble Sort
    bubbleSort(arrCopy);
    cout << "После Bubble Sort: ";
    for (int num : arrCopy) cout << num << " ";
    cout << endl;

    // Selection Sort
    arrCopy = arr;
    selectionSort(arrCopy);
    cout << "После Selection Sort: ";
    for (int num : arrCopy) cout << num << " ";
    cout << endl;

    // Insertion Sort
    arrCopy = arr;
    insertionSort(arrCopy);
    cout << "После Insertion Sort: ";
    for (int num : arrCopy) cout << num << " ";
    cout << endl;

    // Quick Sort
    arrCopy = arr;
    quickSortHelper(arrCopy);
    cout << "После Quick Sort: ";
    for (int num : arrCopy) cout << num << " ";
    cout << endl;
}

// ==================== ГЛАВНОЕ МЕНЮ ====================

void showMenu() {
    cout << "\n========== КОМПЛЕКСНОЕ ПРИЛОЖЕНИЕ C++ ==========" << endl;
    cout << "1. ТЕМА 1: Базовые упражнения" << endl;
    cout << "2. ТЕМА 2: Условные операторы" << endl;
    cout << "3. ТЕМА 3: Циклы" << endl;
    cout << "4. ТЕМА 4: Функции и модульность" << endl;
    cout << "5. ТЕМА 5: Комплексные задачи" << endl;
    cout << "6. Алгоритмы сортировки" << endl;
    cout << "0. Выход" << endl;
    cout << "Выберите категорию: ";
}

void showLevel1Menu() {
    cout << "\n=== ТЕМА 1: БАЗОВЫЕ УПРАЖНЕНИЯ ===" << endl;
    cout << "1. Вывод информации" << endl;
    cout << "2. Простые вычисления" << endl;
    cout << "3. Площадь фигур" << endl;
    cout << "0. Назад" << endl;
    cout << "Выберите упражнение: ";
}

void showLevel2Menu() {
    cout << "\n=== ТЕМА 2: УСЛОВНЫЕ ОПЕРАТОРЫ ===" << endl;
    cout << "1. Определение дня недели" << endl;
    cout << "2. Сортировка трёх чисел" << endl;
    cout << "3. Проверка треугольника" << endl;
    cout << "0. Назад" << endl;
    cout << "Выберите упражнение: ";
}

void showLevel3Menu() {
    cout << "\n=== ТЕМА 3: ЦИКЛЫ ===" << endl;
    cout << "1. Сумма чётных чисел" << endl;
    cout << "2. Таблица квадратов" << endl;
    cout << "3. Число Армстронга" << endl;
    cout << "4. Треугольник Паскаля" << endl;
    cout << "0. Назад" << endl;
    cout << "Выберите упражнение: ";
}

void showLevel4Menu() {
    cout << "\n=== ТЕМА 4: ФУНКЦИИ И МОДУЛЬНОСТЬ ===" << endl;
    cout << "1. Калькулятор НОД" << endl;
    cout << "2. Проверка палиндрома" << endl;
    cout << "3. Генератор чисел Фибоначчи" << endl;
    cout << "0. Назад" << endl;
    cout << "Выберите упражнение: ";
}

void showLevel5Menu() {
    cout << "\n=== ТЕМА 5: КОМПЛЕКСНЫЕ ЗАДАЧИ ===" << endl;
    cout << "1. Калькулятор" << endl;
    cout << "2. Угадай число" << endl;
    cout << "3. Работа с матрицей" << endl;
    cout << "0. Назад" << endl;
    cout << "Выберите упражнение: ";
}

int main() {
    setlocale(LC_ALL, "Russian");

    int mainChoice, subChoice;
    bool running = true;

    while (running) {
        showMenu();
        cin >> mainChoice;

        switch (mainChoice) {
        case 1: // ЗАДАНИЕ 1
            do {
                showLevel1Menu();
                cin >> subChoice;
                switch (subChoice) {
                case 1: exercise1_1(); break;
                case 2: exercise1_2(); break;
                case 3: exercise1_3(); break;
                case 0: break;
                default: cout << "Неверный выбор!" << endl;
                }
            } while (subChoice != 0);
            break;

        case 2: // ЗАДАНИЕ 2
            do {
                showLevel2Menu();
                cin >> subChoice;
                switch (subChoice) {
                case 1: exercise2_1(); break;
                case 2: exercise2_2(); break;
                case 3: exercise2_3(); break;
                case 0: break;
                default: cout << "Неверный выбор!" << endl;
                }
            } while (subChoice != 0);
            break;

        case 3: // ЗАДАНИЕ 3
            do {
                showLevel3Menu();
                cin >> subChoice;
                switch (subChoice) {
                case 1: exercise3_1(); break;
                case 2: exercise3_2(); break;
                case 3: exercise3_3(); break;
                case 4: exercise3_4(); break;
                case 0: break;
                default: cout << "Неверный выбор!" << endl;
                }
            } while (subChoice != 0);
            break;

        case 4: // ЗАДАНИЕ 4
            do {
                showLevel4Menu();
                cin >> subChoice;
                switch (subChoice) {
                case 1: exercise4_1(); break;
                case 2: exercise4_2(); break;
                case 3: exercise4_3(); break;
                case 0: break;
                default: cout << "Неверный выбор!" << endl;
                }
            } while (subChoice != 0);
            break;

        case 5: // ЗАДАНИЕ 5
            do {
                showLevel5Menu();
                cin >> subChoice;
                switch (subChoice) {
                case 1: exercise5_1(); break;
                case 2: exercise5_2(); break;
                case 3: exercise5_3(); break;
                case 0: break;
                default: cout << "Неверный выбор!" << endl;
                }
            } while (subChoice != 0);
            break;

        case 6: // Алгоритмы сортировки
            demonstrateSorting();
            break;

        case 0: // Выход
            running = false;
            cout << "До свидания!" << endl;
            break;

        default:
            cout << "Неверный выбор! Попробуйте снова." << endl;
        }
    }

    return 0;
}