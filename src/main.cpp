
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    std::string command = argc > 1 ? argv[1] : "status";

    if (command == "status") {
        std::cout << "device agent is healthy" << std::endl;
    } else if (command == "version") {
        std::cout << "device agent version 1.0.0" << std::endl;
    } else if (command == "diagnostics") {
        std::cout << "Diagnostics completed successfully" << std::endl;
    } else {
        std::cerr << "Unknown command: " << command << std::endl;
        return 1;
    }
// Testing automatic Tekton CI trigger bla bla
    return 0;
}

