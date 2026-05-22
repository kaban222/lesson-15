#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <map>
#include <chrono>

using namespace std;

// Задание 1.1
vector<int> sortVector(vector<int> v) {
    sort(v.begin(), v.end());
    return v;
}

vector<int> reverseVector(vector<int> v) {
    reverse(v.begin(), v.end());
    return v;
}

// Задание 1.2
int sum(vector<int> arr) {
    return accumulate(arr.begin(), arr.end(), 0);
}

// Задание 1.3
int findFrequency(vector<int> arr, int x) {
    return count(arr.begin(), arr.end(), x);
}

// Задание 1. Интересная задача 1: Римские числа
string intToRoman(int num) {
    vector<pair<int, string>> values = {
        {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
        {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
        {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
    };
    
    string result = "";
    for (auto& p : values) {
        while (num >= p.first) {
            result += p.second;
            num -= p.first;
        }
    }
    return result;
}

// Задание 1. Интересная задача 2: ISBN-10 с поддержкой дефисов
bool validate_isbn_10(string isbn) {
    string clean = "";
    for (char c : isbn) {
        if (c != '-') clean += c;
    }
    
    if (clean.size() != 10) return false;
    
    int sum = 0;
    for (int i = 0; i < 10; i++) {
        if (!isdigit(clean[i])) return false;
        sum += (clean[i] - '0') * (10 - i);
    }
    
    return (sum % 11 == 0);
}

// Простые задачи - демонстрация
void demo_simple_tasks() {
    cout << "=== ПРОСТЫЕ ЗАДАЧИ ===\n\n";
    
    vector<int> v = {5, 2, 8, 1, 9, 3};
    
    cout << "Исходный вектор: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    
    vector<int> sorted = sortVector(v);
    cout << "Отсортированный: ";
    for (int x : sorted) cout << x << " ";
    cout << endl;
    
    vector<int> reversed = reverseVector(v);
    cout << "В обратном порядке: ";
    for (int x : reversed) cout << x << " ";
    cout << endl;
    
    cout << "Сумма элементов: " << sum(v) << endl;
    cout << "Частота числа 5: " << findFrequency(v, 5) << endl;
    cout << "Частота числа 2: " << findFrequency(v, 2) << endl;
}

// Римские числа - демонстрация
void demo_roman() {
    cout << "\n=== РИМСКИЕ ЧИСЛА ===\n\n";
    
    int numbers[] = {42, 1994, 9, 49, 2024};
    for (int n : numbers) {
        cout << n << " = " << intToRoman(n) << endl;
    }
}

// ISBN - демонстрация
void demo_isbn() {
    cout << "\n=== ISBN-10 ПРОВЕРКА ===\n\n";
    
    string isbns[] = {
        "3-16-148410-0",
        "0471958697",
        "0-201-88930-4",
        "1234567890",
        "0-13-235088-2"
    };
    
    for (string isbn : isbns) {
        cout << isbn << " -> " << (validate_isbn_10(isbn) ? "VALID" : "INVALID") << endl;
    }
}

// Демонстрация работы accumulate
void demo_accumulate() {
    cout << "\n=== ОБЪЯСНЕНИЕ accumulate ===\n\n";
    cout << "accumulate(начало, конец, начальное_значение, функция)\n";
    cout << "Пример: сумма элементов {1,2,3,4,5}\n";
    
    vector<int> nums = {1, 2, 3, 4, 5};
    int s = accumulate(nums.begin(), nums.end(), 0);
    cout << "accumulate без функции: " << s << endl;
    
    int product = accumulate(nums.begin(), nums.end(), 1, [](int a, int b) {
        return a * b;
    });
    cout << "accumulate с умножением: " << product << endl;
}

int main() {
    demo_simple_tasks();
    demo_roman();
    demo_isbn();
    demo_accumulate();
    
    return 0;
}
