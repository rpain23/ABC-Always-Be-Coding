#include <iostream>
#include <string>


int main() {
    std::string letters[2][4] = {
    { "A", "B", "C", "D" },
    { "E", "F", "G", "H" }};
    //looping through mult-dimensional array
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 4; j++) {
            std::cout << letters[i][j];
        }
    }
    std::string numbers[2][2][2] = {
        {
            {"1", "2"},
            {"3", "4"}
        },
        {
            {"5", "6"},
            {"7", "8"}
        }
    };

    for (int k = 0; k < 2; k++) {
        for (int l = 0; l < 2; l++) {
            for (int m = 0; m < 2; m++) {
                std::cout << numbers[k][l][m] << std::endl;
            }
        }
    }
    //replacing element 
    letters[1][2] = 'J';
    std::cout << std::endl << letters[1][2];
};
