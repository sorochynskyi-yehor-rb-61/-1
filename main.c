// Підключаємо бібліотеки для роботи з консоллю (printf/scanf) та функції очищення екрану (system)
#include <stdio.h>
#include <stdlib.h>

// Задаємо константи з моїми даними через препроцесор (вони підставляться в код ще до компіляції)
#define Name "Yehor"
#define LastName "Sorochynskyi"
#define GroupName "RB-61"
#define Faculty "RTF"
#define University "Igor Sikorsky KPI"

int main()
{
    // Оголошуємо змінні під вхідні дані
    unsigned int semestr;   // номер семестру (беремо unsigned, бо від'ємним бути не може)
    unsigned int age;       // вік студента
    float admissionScore;   // вступний бал (дробове число)
    int grade1, grade2, grade3, grade4, grade5; // оцінки за 5 предметів
    double averageGrade;    // середній бал (double для вищої точності обчислень)

    // Виводимо привітання, підставляючи ім'я та прізвище з #define
    printf("%s %s, enter your data:\n", Name, LastName);

    // По черзі зчитуємо дані з клавіатури; '&' потрібен, щоб передати адресу змінної в пам'яті
    printf("Semester: ");
    scanf("%u", &semestr);

    printf("Admission score: ");
    scanf("%f", &admissionScore);

    // Зчитуємо всі 5 оцінок (специфікатор %d для цілих чисел)
    printf("Grade 1: ");
    scanf("%d", &grade1);

    printf("Grade 2: ");
    scanf("%d", &grade2);

    printf("Grade 3: ");
    scanf("%d", &grade3);

    printf("Grade 4: ");
    scanf("%d", &grade4);

    printf("Grade 5: ");
    scanf("%d", &grade5);

    printf("Age: ");
    scanf("%u", &age);

    // Рахуємо середній бал: явно переводимо суму в double,
    // інакше ціле поділиться на ціле і дробова частина просто відкинеться
    averageGrade = (double)(grade1 + grade2 + grade3 + grade4 + grade5) / 5;

    // Очищаємо вікно консолі від тексту вводу (для Windows; на macOS/Linux треба "clear")
    system("cls");

    // Виводимо два розділювальні рядки по 15 символів перед основним блоком (за п. 1 завдання)
    printf("***************\n");
    printf("===============\n");

    // Виводимо шапку з університетом, факультетом і групою
    printf("%s\n", University);
    printf("Faculty: %s\n", Faculty);
    printf("Group: %s\n", GroupName);
    printf("---------------------------\n");

    // Виводимо особисті дані, які ввели вище
    printf("Student: %s %s\n", Name, LastName);
    printf("Age: %u\n", age);
    printf("Semester: %u\n", semestr);
    printf("---------------------------\n");

    // Виводимо бали з потрібною точністю (за п. 2 завдання):
    printf("Admission score: %.1f\n", admissionScore); // %.1f — один знак після коми
    printf("Average grade: %.2lf\n", averageGrade);    // %.2lf — два знаки після коми

    // Завершуємо програму без помилок
    return 0;
}
