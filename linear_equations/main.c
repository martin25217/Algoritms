#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

size_t get_in_file_len(char *file_path) {
    // Get size of file
    FILE *inputs = fopen(file_path, "r");
    if (inputs == NULL) {
        fprintf(stderr, "File not found\n");
        return EXIT_FAILURE;
    }
    fseek(inputs, 0L, SEEK_END);
    size_t file_length = ftell(inputs);
    fclose(inputs);
    return file_length;
}

int main(int argc, char **argv) {
    // First we will want to parse the input file
    size_t file_length = get_in_file_len(argv[1]);
    //Now we need to figure out how to parse this thing 
    
    
    return 0;
}
