#include <iostream>
#include <string>

int main() {
	for (int i = 0; i < 3; i++) {
		std::string stringOne;
		std::string stringTwo;
		std::cout << "\nEnter your first string: ";
		std::cin >> stringOne;
		std::cout << "\nEnter your second string: ";
		std::cin >> stringTwo;
		std::string result = stringOne + stringTwo;
		std::cout << "\nYour result is: " + result;
	}
	return 0;
}
