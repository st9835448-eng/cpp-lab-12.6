// ЛР 6. Завдання 5, пункт 2. Сума цифр натурального числа, більших за 5.
#include <iostream>
#include <string>

int main() {
    std::string number;
    std::cout << "Enter a positive integer: ";
    if (!(std::cin >> number) || number.find_first_not_of("0123456789") != std::string::npos
        || number.find_first_not_of('0') == std::string::npos) {
        std::cerr << "Invalid input\n";
        return 1;
    }
    unsigned long long sum = 0;
    std::size_t index = 0;
    while (index < number.size()) {
        int digit = number[index] - '0';
        if (digit > 5) sum += digit;
        ++index;
    }
    std::cout << "Sum = " << sum << '\n';
}
