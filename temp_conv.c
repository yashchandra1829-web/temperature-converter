#include<stdio.h>

int main(){
    int unit1,unit2;
    float value;
     printf("Enter the value to be converted :\t");
    scanf("%f",&value);

    printf(" Enter the Serial no. of unit of your data\n1.Celcius\n2.Farenheit\n3.Kelvin\n yours:\t");
    scanf("%d",&unit1);
    
    printf(" Enter the Serial no. of unit for answer\n1.Celcius\n2.Farenheit\n3.Kelvin\nyours:\n");
    scanf("%d",&unit2);

    if(unit1 ==1){
        if(unit2 == 2){
        printf("celsius to Farenheit: %f",(value*9/5)+32);
    }
        else if(unit2 == 3){
            printf("celsius to kelvin: %f", value + 273.15);
        }
    }

    else if(unit1 == 2){
        if (unit2 == 1){
            printf("Farenheit to celsius: %f",(value-32)*5/9);
        }
        else if (unit2 == 3){
            printf("Farenheit to kelvin: %f", (value-32)*5/9 + 273.15);
        }
    }

    else if(unit1 == 3){
        if(unit2 ==1){
            printf("kelvin to celsius: %f", value - 273.15);
        }
        else if(unit2 ==2){
            printf("kelvin to farenheit: %f", (value -273.15)*9/5 + 32);
        }
    }

    else {
        printf("Wrong data!!");
    }
    return 0;
}