#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream file("example.vhd");

    string line;

    while (std::getline(file, line)) {

        long pos = line.find(":");

        if (pos != std::string::npos) {

            string signal = line.substr(0, pos);

            
            cout << signal << endl;
        }
    }

    return 0;
}

