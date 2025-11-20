#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudent(struct Student students[], int size, char searchName[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(students[i].name, searchName) == 0) {
            printf("\nTim thay hoc sinh:\n");
            printf("Ten: %s", students[i].name);
            printf("Tuoi: %d\n", students[i].age);
            printf("Diem trung binh: %.2f\n", students[i].grade);
            return;
        }
    }
    printf("\nKhong tim thay hoc sinh co ten nay.\n");
}

int main() {
    struct Student students[5];
    char searchName[50];

    for (int i = 0; i < 5; i++) {
        printf("Nhap thong tin hoc sinh thu %d:\n", i + 1);

        getchar(); 

        printf("Ten: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem trung binh: ");
        scanf("%f", &students[i].grade);
    }

    getchar(); 

    printf("\nNhap ten hoc sinh ban muon tim: ");
    fgets(searchName, sizeof(searchName), stdin);

    findStudent(students, 5, searchName);

    return 0;
}

