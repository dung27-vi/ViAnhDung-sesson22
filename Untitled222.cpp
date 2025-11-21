#include <stdio.h>
#include <string.h>

#define MAX_CONTACTS 100
#define NAME_LEN 50
#define PHONE_LEN 15
#define EMAIL_LEN 50

struct Contact {
    char name[NAME_LEN];
    char phoneNumber[PHONE_LEN];
    char email[EMAIL_LEN];
};

struct Contact contacts[MAX_CONTACTS];
int count = 0;
void addContact() {
    if (count < MAX_CONTACTS) {
        printf("Nhap ten: ");
        scanf("%s", contacts[count].name);
        printf("Nhap so dien thoai: ");
        scanf("%s", contacts[count].phoneNumber);
        printf("Nhap email: ");
        scanf("%s", contacts[count].email);
        count++;
        printf("Da them lien he moi.\n");
    } else {
        printf("Danh ba day, khong the them.\n");
    }
}

void displayContacts() {
    if (count > 0) {
        printf("Danh sach lien he:\n");
        for (int i = 0; i < count; i++) {
            printf("Ten: %s, SDT: %s, Email: %s\n", contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
        }
    } else {
        printf("Danh ba trong.\n");
    }
}

void searchContact() {
    char searchName[NAME_LEN];
    printf("Nhap ten can tim: ");
    scanf("%s", searchName);
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            printf("Tim thay lien he:\n");
            printf("Ten: %s, SDT: %s, Email: %s\n", contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he co ten %s.\n", searchName);
    }
}

void deleteContact() {
    char deleteName[NAME_LEN];
    printf("Nhap ten can xoa: ");
    scanf("%s", deleteName);
    int found = 0;
    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, deleteName) == 0) {
            for (int j = i; j < count - 1; j++) {
                contacts[j] = contacts[j + 1];
            }
            count--;
            found = 1;
            printf("Da xoa lien he co ten %s.\n", deleteName);
            break;
        }
    }
    if (!found) {
        printf("Khong tim thay lien he co ten %s.\n", deleteName);
    }
}
int main() {
    int choice;
    do {
        printf("\nMenu:\n");
        printf("1. Them lien he moi\n");
        printf("2. Hien thi tat ca lien he\n");
        printf("3. Tim kiem theo ten\n");
        printf("4. Xoa lien he theo ten\n");
        printf("5. Thoat\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addContact();
                break;
            case 2:
                displayContacts();
                break;
            case 3:
                searchContact();
                break;
            case 4:
                deleteContact();
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le. Vui long nhap lai.\n");
        }
    } while (choice != 5);

    return 0;
}
