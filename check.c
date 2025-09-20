#include <stdio.h>
#include <windows.h>
#include <string.h>

int main() {

    // Project datas 

    const char *special_chars[] = {
        "@",
        "#",
        "^",
        "*",
        "%"
    };
    size_t n_for_special_chars = sizeof(special_chars) / sizeof(special_chars[0]);

    const char *numbers_in_password[] = {
        "1",
        "2",
        "3",
        "4",
        "5",
        "6",
        "7",
        "8",
        "9",
        "0"
    };
    size_t n_for_password_numbers = sizeof(numbers_in_password) / sizeof(numbers_in_password[0]);

    int social_credits = 0;

    // ----------------------------------------------------------

    // Project codes

    printf("Welcome to special c password checker \n");

    printf("Enter your password : \n");
    char user_password[100];

    scanf("%s" , user_password);

    size_t password_size = strlen(user_password);

    if (password_size < 10) {

        printf("\033[1;31m-100000 social credits!!!!\033[0m\n");

        MessageBox(
            NULL,
            "Your password is under 10 char!",
            "DAMN!",
            MB_OK | MB_ICONERROR
        );

        social_credits-=100000;

    } else {
        printf("\e[1;32m+100000 social credits! your password is more than 10 char\e[0m\n");

        social_credits+=100000;

    }


    int is_special_char_found = 0;
    for (size_t i = 0; i < n_for_special_chars; i++) {
        if (strstr(user_password , special_chars[i]) != NULL) {

            printf("\e[1;32m +100000 social credits. Your password has special character !\e[0m\n");

            MessageBox(
                NULL,
                "Your password has special character !",
                "CORRECT!",
                MB_OK | MB_ICONINFORMATION
            );

            is_special_char_found = 1;

            social_credits+=100000;

            break;

        }
    }

    if (is_special_char_found == 0) {

        printf("\033[1;31m-10000 social credits. Your password has not any special char!\033[0m\n");

        social_credits-=10000;

        MessageBox(
            NULL,
            "Your password has not any special char!",
            "DAMN!",
            MB_OK | MB_ICONERROR
        );

    }

    int is_number_found = 0;
    for (size_t i = 0; i < n_for_password_numbers; i++) {
        if (strstr(user_password , numbers_in_password[i]) != NULL) {

            printf("\e[1;32m +100000 social credits. Your password has number !\e[0m\n");

            social_credits+=100000;

            MessageBox(
                NULL,
                "Your password has number !",
                "CORRECT!",
                MB_OK | MB_ICONINFORMATION
            );

            is_number_found = 1;

            break;

        }
    }

    if (is_number_found == 0) {

        printf("\033[1;31m-10000 social credits. Your password has not any number!\033[0m\n");

        social_credits-=10000;

        MessageBox(
            NULL,
            "Your password has not any number!",
            "DAMN!",
            MB_OK | MB_ICONERROR
        );

    }

    printf("Your total social credits : %d \n" , social_credits);

    return 0;

}