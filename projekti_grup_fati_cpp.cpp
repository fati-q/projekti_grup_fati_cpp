#include <iostream>
using namespace std;

//  FUNKSIONI PER BANKE 
double depozito(double bilanci, double shuma) {
    if (shuma > 0) {
        bilanci += shuma;
    }
    return bilanci;
}

//  FUNKSIONI PER  MATRICE
int shumaMatrices(int matrica[3][3]) {
    int shuma = 0;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            shuma += matrica[i][j];
        }
    }

    return shuma;
}

int main() {
    //pjesa e bankes
    double bilanci = 500;
    double shuma;

    cout << "Shkruaj shumen per depozit: ";
    cin >> shuma;

    bilanci = depozito(bilanci, shuma);
    cout << "Bilanci i ri: " << bilanci << endl;

    //  PJESA E MATRICES
    int matrica[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "Shuma e matrices: " << shumaMatrices(matrica) << endl;

    return 0;
}
