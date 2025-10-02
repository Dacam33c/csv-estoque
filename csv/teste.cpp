#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

int main() {
    std::ifstream input("inventory.csv");
    std::ofstream output("tabela.csv"); 

    std::string linha;
    while (std::getline(input, linha)) {
        std::stringstream ss(linha);
        std::string coluna;
        std::vector<std::string> colunas;

        while (std::getline(ss, coluna, ',')) {
            colunas.push_back(coluna);
        }

        for (size_t i = 0; i < colunas.size(); i++) {
            output << colunas[i];
            if (i < colunas.size() - 1)
                output << ";"; 
        }
        output << "\n";
    }

    std::cout << "Tabela criada em 'tabela.csv'. Abra no Excel!" << std::endl;

    input.close();
    output.close();

    return 0;
}
