#include <stdio.h>
#include <time.h>
#include <stdbool.h>

int main(void) {
    int birthYear;
    double avgScore;

    // Get current year from system time
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    int currentYear = tm->tm_year + 1900;

    // === Input ===
    printf("Enter birth year: ");
    scanf("%d", &birthYear);

    printf("Enter average score: ");
    scanf("%lf", &avgScore);

    // === Validate year ===
    if (birthYear <= 1900 || birthYear > currentYear) {
        printf("Invalid birth year!\n");
        return 0;
    }

    // === Calculate age ===
    int age = currentYear - birthYear;
    bool isAdult = (age >= 18);

    // === Determine grade ===
    const char *grade;
    if (avgScore < 5.0)
        grade = "Poor";
    else if (avgScore <= 6.4)
        grade = "Average";
    else if (avgScore <= 7.9)
        grade = "Good";
    else
        grade = "Excellent";

    // === Output result ===
    printf("\n=== Student Information ===\n");
    printf("Birth year: %d\n", birthYear);
    printf("Age: %d\n", age);
    printf("18 years old or older: %s\n", isAdult ? "Yes" : "No");
    printf("Academic performance: %s\n", grade);

    return 0;
}

