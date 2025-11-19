/*------------------------------------------------------
* Filename: File_Operations.c
* Description: Some functions for files
* Author: Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

/*------------------------------------------------------
* count_string - count how many times a given string found in a file
*
* Parameters –  file_name - the name of the file into which we look for the string
*               string - the string we look for
*
* Return Values - The number of the times the string appears in the file
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
int count_string(char *file_name, char *string){
    FILE *file = fopen(file_name, "r");

    if(file == NULL){
        printf("The file opening has failed!");
        return -1;
    }

    char file_character = '\0';

    // counter is return value, internal_counter is the counter of the characters of the string we found so far
    int counter = 0, internal_counter = 0;

    while((file_character = fgetc(file)) != EOF){
        if(file_character != string[internal_counter])
            // If ther is no matching - the number of characters of the string is 0
            internal_counter = 0;
        if(file_character == string[internal_counter])
            // If ther is no matching - the number of the characters of the string is bigger by 1
            ++internal_counter;
        if(internal_counter == strlen(string)){
            // If we found the entire string - the counter is bigger by 1
            ++counter;
            internal_counter = 0;
        }
    }

    fclose(file);

    return counter;
}

// Alas! I had no time to implement this function, unfortunately
void delete_line(char *file_name, int line_number){
    return;
}

/*------------------------------------------------------
* count_file_data - count the lines the words and the characters in a file
*
* Parameters –  file_name - the name of the file we want its data
*
* Return Values - The function only prints, no return value
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void count_file_data(char *file_name){
    FILE *file = fopen(file_name, "r");
    if(file == NULL){
        printf("The file opening has failed!");
        return;
    }

    char file_character = '\0';
    int lines_counter = 1, words_counter = 1, characters_counter = 0;

    while((file_character = fgetc(file)) != EOF){
            if(file_character == '\n'){
                lines_counter += 1;
                // End of a line is also an end of a word
                words_counter += 1;
            }
            if(file_character == ' ')
                words_counter += 1;
            characters_counter += 1;
    }

    printf("%d\n%d\n%d", lines_counter, words_counter, characters_counter);

    fclose(file);
}

/*------------------------------------------------------
* copy_file - copy one file to another file (or create the destination file, if doesn't exist)
*
* Parameters –  source_file - the file we want to copy
                destination_file - the file into which we want to copy the first file (or we want to create it)
*
* Return Values - The function only copy the file, no return value
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void copy_file(char *source_file, char *destination_file){
    FILE *file1 = fopen(source_file, "r");
    if(file1 == NULL){
        printf("The file opening has failed!");
        return;
    }
    FILE *file2 = fopen(destination_file, "w");
    if(file2 == NULL){
        printf("The file opening has failed!");
        return;
    }
    
    char file_character = '\0';

    while((file_character = fgetc(file1)) != EOF){
        fputc(file_character, file2);
    }

    fclose(file1); fclose(file2);
}

/*------------------------------------------------------
* print_file - print the content of a file
*
* Parameters –  file_name - the of the file we want to ptint its content
*
* Return Values - The function only prints, no return value
*
* Author - Benaya Yesha'ayahu Halevi
-------------------------------------------------------*/
void print_file(char *file_name){
    FILE *file = fopen(file_name, "r");

    if(file == NULL){
        printf("The file opening has failed!");
        return;
    }

    char file_character = '\0';

    while((file_character = fgetc(file)) != EOF){
        printf ("%c", file_character);
    }

    fclose(file);
}

int main(){
    // Here we can run the functions we have written!

    return 0;
}