#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    double length, width;
    cout << "=== Калькулятор прямоугольника ===" << endl;
    cout << "Введите длину (например, 1920): ";
    cin >> length;
    cout << "Введите ширину (например, 1080): ";
    cin >> width;
    double area = length * width;
    double perimeter = 2 * (length + width);
    double aspectRatio = length / width;
    cout << "\n--- Результаты ---" << endl;
    cout << "Площадь: " << area << endl;
    cout << "Периметр: " << perimeter << endl;
    cout << "Соотношение сторон: " << aspectRatio << endl;
    cout << "(Если соотношение близко к 1.77, то это формат 16:9)" << endl;
    return 0;
}