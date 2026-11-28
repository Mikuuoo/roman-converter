#include <stdio.h>

int main() {
    printf("Hi! i am Roman, i am your personal conventer. Enter the amount of gigabytes to convert to megabytes and kilobytes!\n");
    int choice;
    scanf("%d", &choice);
    if (choice <= 0) {
        printf("nope, you entered an invalid number!\n");
    } else {
        printf("that will be... %d MB\n", choice * 1024);
        printf("or %d KB\n", choice * 1024 * 1024);
    getchar();
    return 0;
}
}
