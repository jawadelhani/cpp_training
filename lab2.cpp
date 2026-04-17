#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream file("example.lib");

    if (!file) {
        std::cout << "Cannot open file" << std::endl;
        return 1;
    }

    std::string line;

    while (std::getline(file, line)) {

       
        if (line.find("cell (") != std::string::npos) {
            int start = line.find("(");
            int end = line.find(")");
            std::string cell = line.substr(start + 1, end - start - 1);

            std::cout << "CELL: " << cell << std::endl;
        }

        if (line.find("pin (") != std::string::npos) {
            int start = line.find("(");
            int end = line.find(")");
            std::string pin = line.substr(start + 1, end - start - 1);

            std::cout << "  PIN: " << pin << std::endl;
        }

        if (line.find("direction") != std::string::npos) {
            int pos = line.find(":");
            std::string dir = line.substr(pos + 1);

            std::cout << "    direction:" << dir << std::endl;
        }

        if (line.find("area") != std::string::npos) {
            int pos = line.find(":");
            std::string area = line.substr(pos + 1);

            std::cout << "  area:" << area << std::endl;
        }

        if (line.find("leakage_power") != std::string::npos) {
            int pos = line.find(":");
            std::string lp = line.substr(pos + 1);

            std::cout << "  leakage_power:" << lp << std::endl;
        }

        if (line.find("related_pin") != std::string::npos) {
            int pos = line.find(":");
            std::string rp = line.substr(pos + 1);

            std::cout << "    timing (related_pin):" << rp << std::endl;
        }
    }

    file.close();
    return 0;
}