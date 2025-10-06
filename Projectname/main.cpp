#include <iostream>
#include <Windows.h>
#include <string>
#include <algorithm>

#if defined(max)
#undef max
#endif

int main()
{
    setlocale(LC_ALL, "ru");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    GreetUser();
    SortArray();
    CheckPalindrome();
    ComputeGCD();

    return 0;
}

void GreetUser() 
{
    std::string name;
    std::cout << "Введите ваше имя: ";
    std::getline(std::cin, name);
    std::cout << "Привет, " << name << std::endl;
}

void SortArray() 
{
    int n;
    std::cout << "Введите количество элементов массива: ";
    std::cin >> n;
    int* arr = new int[n];
    std::cout << "Введите " << n << " чисел:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }
    std::sort(arr, arr + n);
    std::cout << "Отсортированный массив: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    delete[] arr;
}

void CheckPalindrome() 
{
    std::string str;
    std::cout << "Введите строку: ";
    std::cin.ignore();
    std::getline(std::cin, str);
    std::string rev = str;
    std::reverse(rev.begin(), rev.end());
    if (str == rev) {
        std::cout << "Строка является палиндромом." << std::endl;
    }
    else {
        std::cout << "Строка не является палиндромом." << std::endl;
    }
}

int gcd(int a, int b) 
{
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void ComputeGCD() 
{
    int num1, num2;
    std::cout << "Введите два числа: ";
    std::cin >> num1 >> num2;
    std::cout << "Наибольший общий делитель: " << gcd(num1, num2) << std::endl;
}