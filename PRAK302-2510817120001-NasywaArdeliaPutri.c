#include <stdio.h>

int main() {
    int nilai;
    char grade; 
    
    scanf("%d", &nilai);

    switch (nilai / 10) {
        case 10: 
        case 9:  
        case 8:  
            grade = 'A';
            break;
        case 7:  
            grade = 'B';
            break;
        case 6:  
            grade = 'C';
            break;
        case 5:  
            grade = 'D';
            break;
        default:
            grade = 'E';
            break;
    }
    printf("%c\n", grade);
    return 0;
}

