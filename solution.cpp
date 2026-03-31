#include <iostream>
#include <string>
#include <sstream>
#include "deque.hpp"

class TestClass {
public:
    int value;
    TestClass() : value(0) {}
    TestClass(int v) : value(v) {}
    TestClass(const TestClass& other) : value(other.value) {}
    TestClass& operator=(const TestClass& other) {
        if (this != &other) {
            value = other.value;
        }
        return *this;
    }
};

int main() {
    std::string line;
    sjtu::deque<int> dq;

    while (std::getline(std::cin, line)) {
        if (line.empty()) continue;

        std::istringstream iss(line);
        std::string command;
        iss >> command;

        try {
            if (command == "push_back") {
                int value;
                iss >> value;
                dq.push_back(value);
            } else if (command == "push_front") {
                int value;
                iss >> value;
                dq.push_front(value);
            } else if (command == "pop_back") {
                dq.pop_back();
            } else if (command == "pop_front") {
                dq.pop_front();
            } else if (command == "front") {
                std::cout << dq.front() << std::endl;
            } else if (command == "back") {
                std::cout << dq.back() << std::endl;
            } else if (command == "size") {
                std::cout << dq.size() << std::endl;
            } else if (command == "empty") {
                std::cout << (dq.empty() ? "true" : "false") << std::endl;
            } else if (command == "clear") {
                dq.clear();
            } else if (command == "at") {
                size_t pos;
                iss >> pos;
                std::cout << dq.at(pos) << std::endl;
            } else if (command == "print") {
                if (dq.empty()) {
                    std::cout << "empty" << std::endl;
                } else {
                    for (size_t i = 0; i < dq.size(); ++i) {
                        if (i > 0) std::cout << " ";
                        std::cout << dq[i];
                    }
                    std::cout << std::endl;
                }
            } else if (command == "insert") {
                size_t pos;
                int value;
                iss >> pos >> value;
                auto it = dq.begin();
                for (size_t i = 0; i < pos && it != dq.end(); ++i) {
                    ++it;
                }
                dq.insert(it, value);
            } else if (command == "erase") {
                size_t pos;
                iss >> pos;
                auto it = dq.begin();
                for (size_t i = 0; i < pos && it != dq.end(); ++i) {
                    ++it;
                }
                dq.erase(it);
            }
        } catch (const sjtu::exception& e) {
            std::cout << "error: " << e.what() << std::endl;
        }
    }

    return 0;
}
