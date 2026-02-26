#include <iostream>
#include <limits>

using namespace std;

void showMenu() {
    cout << "====================================" << endl;
    cout << "       Simple C++ Calculator        " << endl;
    cout << "====================================" << endl;
    cout << "Select operation:" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "5. Exit" << endl;
    cout << "====================================" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    double num1, num2, result;

    while (true) {
        showMenu();
        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number." << endl;
            // 1. 清除 cin 的错误状态，使其恢复正常
            cin.clear();
            // 2. 清空缓冲区：忽略掉缓冲区里所有残留字符，直到遇到换行符 '\n'
            // 这样可以防止残留的错误输入导致下一次读取再次失败（避免死循环）
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 5) {
            cout << "Exiting calculator. Goodbye!" << endl;
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid choice! Please select a valid option (1-5)." << endl;
            continue;
        }

        cout << "Enter first number: ";
        while (!(cin >> num1)) {
            cout << "Invalid input! Please enter a valid number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "Enter second number: ";
        while (!(cin >> num2)) {
            cout << "Invalid input! Please enter a valid number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        switch (choice) {
            case 1:
                result = num1 + num2;
                cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
                break;
            case 2:
                result = num1 - num2;
                cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
                break;
            case 3:
                result = num1 * num2;
                cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
                break;
            case 4:
                if (num2 != 0) {
                    result = num1 / num2;
                    cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
                } else {
                    cout << "Error: Division by zero is not allowed!" << endl;
                }
                break;
        }
        cout << endl;
    }

    return 0;
}
