#include <iostream>
#include <fstream>
#include <string>
#include <vector>

std::vector<std::string> generateLineTokens(const std::string& fileName) {
    std::vector<std::string> tokens;
    std::ifstream inputFile(fileName);

    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open file " << fileName << std::endl;
        return tokens;
    }

    std::string line;
    while (std::getline(inputFile, line)) {
        tokens.push_back(line);
    }

    inputFile.close();
    return tokens;
}

int main() {
    std::string sourceFileName = "sample code.txt";
    std::vector<std::string> lineTokens = generateLineTokens(sourceFileName);

    if (lineTokens.empty() && sourceFileName.find("Error:") == std::string::npos) {
        std::cout << "The file was read, but no lines (tokens) were found." << std::endl;
        return 0;
    }

    std::cout << "--- Tokens (Source Code Lines) from " << sourceFileName << " ---" << std::endl;
    for (size_t i = 0; i < lineTokens.size(); ++i) {
        std::cout << "Line [" << i + 1 << "]: \"" << lineTokens[i] << "\"" << std::endl;
    }
    std::cout << "  " << std::endl;
    std::cout << "Total lines/tokens generated: " << lineTokens.size() << std::endl;

    return 0;
}
