#include <stdio.h>

int main (void){

printf("GCC compilation pipeline test.");
return 0;

}


// gcc -filename -E to observe preprocessive stage
// gcc -filename -S to observe compilation stage where source code gets converted into readble assembly
// gcc -filename -c which stops before the last stage which is linking and leaves us with the object file
// gcc -filename  which will consist of an executable file and we're done with linking stage too.


// Preprocessor
// Compilation
// Assembly
// Linking


// # - preprocessive directive.

// "" - including header file from current directory

// <> - including header file from source directory (usually usr/include)
