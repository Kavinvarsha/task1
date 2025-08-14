#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;


ifstream fileA;
ofstream fileB;
vector<string> lines;

bool initialise();
bool readFile();
void process();
bool writeFile();
void terminate(bool success);

int main() {
    if (!initialise()) return 1;
    if (!readFile()) return 1;
    process();
    if (!writeFile()) return 1;
    terminate(true);
    return 0;
}



bool initialise() {
    fileA.open("input.csv");
    if (!fileA.is_open()) {
        cerr << "Error: input.csv not found!" << endl;
        return false;
    }
    return true;
}

bool readFile() {
    string line;
    while (getline(fileA, line)) {
        if (!line.empty()) lines.push_back(line); 
    }
    fileA.close();

    if (lines.empty()) {
        cerr << "Error: input.csv is empty!" << endl;
        return false;
    }
    return true;
}

void process() {
   
}

bool writeFile() {
    fileB.open("output.csv", ios::trunc);
    if (!fileB.is_open()) {
        cerr << "Error: Could not create/open output.csv!" << endl;
        return false;
    }

    for (const auto &l : lines) {
        fileB << l << "\n"; 
    }
    fileB.close();
    return true;
}

void terminate(bool success) {
    if (success) {
        cout << "Data successfully copied from input.csv to output.csv" << endl;
    }
}

 
 
