#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100

struct Student {
    char name[50];
    int age;
    float grade;
};

void inputStudent(struct Student* s) {
    printf("Nhap ten: ");
    scanf("%s", s->name);
    printf("Nhap tuoi: ");
    scanf("%d", &s->age);
    printf("Nhap diem: ");
    scanf("%f", &s->grade);
}

void displayStudent(struct Student s) {
    printf("Ten: %s, Tuoi: %d, Diem: %.2f\n", s.name, s.age, s.grade);
}

float calculateAverageGrade(struct Student students[], int count) {
    if (count == 0) return 0.0;
    float sum = 0.0;
    for (int i = 0; i < count; i++) {
        sum += students[i].grade;
    }
    return sum / count;
}
int main() {
    struct Student students[MAX_STUDENTS];
    int count = 0;
    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Nhap thong tin hoc sinh\n");
        printf("2. Hien thi thong tin hoc sinh\n");
        printf("3. Tinh diem trung binh cua tat ca hoc sinh\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (count < MAX_STUDENTS) {
                    inputStudent(&students[count]);
                    count++;
                } else {
                    printf("Danh sach da day.\n");
                }
                break;
            case 2:
                for (int i = 0; i < count; i++) {
                    displayStudent(students[i]);
                }
                break;
            case 3: {
                float average = calculateAverageGrade(students, count);
                printf("Diem trung binh cua tat ca hoc sinh: %.2f\n", average);
                break;
            }
            case 4:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 4);

    return 0;
}
