#include <iostream>
#include <fstream>
#include <string>

void task1();
void task2();
void task3();
void task4();

int main() {
    std::cout << "Задание 1 :" << std::endl;
    task1();

    std::cout << std::endl << "Задание 2 :" << std::endl;
    task2();

    std::cout << std::endl << "Задание 3 :" << std::endl;
    task3();

    std::cout << std::endl << "Задание 4 :" << std::endl;
    task4();

    std::cout << std::endl << "Все задания выполнены." << std::endl;
    return 0;
}

void task1() {
    std::ofstream file("numbers.txt");

    if (!file.is_open()) {
        std::cout << "Ошибка: не могу создать numbers.txt" << std::endl;
        return;
    }

    std::cout << "Введите 5 чисел:" << std::endl;

    for (int i = 0; i < 5; i++) {
        int x;
        std::cin >> x;
        file << x << std::endl;
    }

    file.close();
    std::cout << "Числа записаны в numbers.txt" << std::endl;
}

void task2() {
    std::ifstream file("numbers.txt");

    if (!file.is_open()) {
        std::cout << "Ошибка: файл numbers.txt не найден!" << std::endl;
        return;
    }

    int x;
    int sum = 0;

    std::cout << "Содержимое файла:" << std::endl;

    while (file >> x) {
        std::cout << x << std::endl;
        sum = sum + x;
    }

    file.close();
    std::cout << "Сумма всех чисел = " << sum << std::endl;
}

void task3() {
    std::ifstream inFile("numbers.txt");
    std::ofstream outFile("even.txt");

    if (!inFile.is_open()) {
        std::cout << "Ошибка: не могу открыть numbers.txt" << std::endl;
        return;
    }

    if (!outFile.is_open()) {
        std::cout << "Ошибка: не могу создать even.txt" << std::endl;
        return;
    }

    int x;

    while (inFile >> x) {
        if (x % 2 == 0) {
            outFile << x << std::endl;
        }
    }

    inFile.close();
    outFile.close();

    std::cout << "Чётные числа записаны в even.txt" << std::endl;
}

void task4() {
    std::ifstream file("input.txt");
    std::ofstream result("output.txt");

    if (!file.is_open()) {
        std::cout << "Ошибка: не найден файл input.txt" << std::endl;
        std::cout << "Создайте файл input.txt с любым текстом и запустите программу снова." << std::endl;
        return;
    }

    if (!result.is_open()) {
        std::cout << "Ошибка: не могу создать output.txt" << std::endl;
        return;
    }

    std::string line;
    int lines = 0;
    int words = 0;

    while (std::getline(file, line)) {
        lines++;

        bool inWord = false;

        for (int i = 0; i < line.length(); i++) {
            char c = line[i];

            if (c == ' ' || c == '\t') {
                inWord = false;
            } else {
                if (!inWord) {
                    words++;
                    inWord = true;
                }
            }
        }
    }

    result << "Количество строк: " << lines << std::endl;
    result << "Количество слов: " << words << std::endl;

    file.close();
    result.close();

    std::cout << "Результат записан в output.txt" << std::endl;
    std::cout << "Строк: " << lines << ", слов: " << words << std::endl;
}