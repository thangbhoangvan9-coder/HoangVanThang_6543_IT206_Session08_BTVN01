#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    int age;
    float gpa;
} Student;

static void printStudents(const Student students[], int n) {
    printf("+------+------------------------------+-----+------+.\n");
    printf("| %-4s | %-28s | %-3s | %-4s |\n", "ID", "Name", "Age", "GPA");
    printf("+------+------------------------------+-----+------+.\n");

    for (int i = 0; i < n; i++) {
        printf("| %-4d | %-28s | %-3d | %4.2f |\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].gpa);
    }

    printf("+------+------------------------------+-----+------+.\n");
}

int main(void) {
    Student students[3] = {
        {1001, "Nguyen Van An", 19, 3.45f},
        {1002, "Tran Thi Binh", 20, 3.80f},
        {1003, "Le Quang Huy", 18, 3.15f},
    };

    printStudents(students, 3);
    return 0;
}
