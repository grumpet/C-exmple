#include <string.h>
#include <stdio.h>
void print_with_array(char *arr[], int n);
void print_with_pointer(char **p, int n);
int main(){

    char *words[] = {"Dana", "Haifa", "Karate"};
    int size = 3;
    printf("\n%d",sizeof(words));
    printf("\n%d",sizeof(pp));
    print_with_array(words, size);
    print_with_pointer(words, size);
    char **pp = words;
    print_with_pointer(pp, size);
    // which one will compile ?
    //imagine that the user entered n
    int n = 3;
    //1
    char **option1 = malloc(n * sizeof(char *));
    //2
    char *option2[] = malloc(n * sizeof(char *));
    return 0;
}

void print_with_array(char *arr[], int n){
    printf("\n\nFirst element address = %p\n", (void*)&arr);  
    for(int i = 0; i < n; i++){
        printf("\n%s",arr[i]);
    }
}
void print_with_pointer(char **p, int n){
    printf("\n\nFirst element address = %p\n", (void*)&p);  
    for(int i = 0; i < n; i++){
        printf("\n%s",p[i]);
    }
}