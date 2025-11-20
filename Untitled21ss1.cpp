#include <stdio.h>

struct Car {
    char model[50];  
    int year;        
    float price;   
};

int main() {
    struct Car myCar = {"Toyota Vios", 2020, 550000000};

    printf("Mau xe: %s\n", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia xe: %.0f\n", myCar.price);

    return 0;
}

