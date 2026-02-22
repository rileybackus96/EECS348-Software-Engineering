#include <stdio.c>

int main() {
    float temp;
    int temp_type;
    int temp_target;
    printf("Enter the temperature:\n");
    scanf("%f", &temp);
    printf("Choose the current scale (1)Celius, (2)Fahrenheit, (3)Kelvin:\n");
    scanf("%f", &temp_type); 
    printf("Convert to (1)Celsius, (2)Fahrenheit, (3)Kelvin:\n");
    scanf("%f", &temp_target);
    if(temp_target == "1"){
        if(temp_type == "1"){           //checkes to see if current temp is the wanted temp
            float new_temperature = temp;
            printing(new_temperature,temp,temp_type);               //placeholder for what im going to print
        }
        if(temp_type == "2"){           //checks if current temp is fahrenheit
            float new_temperature = fahrenheit_to_celsius(temp);       //converts
            printing(new_temperature,temp,temp_type);              //prints stuff
        }
        if(temp_type == "3"){           //checks if current temp is kelvin
            float new_temperature = kelvin_to_celsius(temp);            //converts
            printing(new_temperature,temp,temp_type);
        }
    }
    if(temp_target == "3"){                 //if wanted type is kel
          if(temp_type == "3"){           //checkes to see if current temp is the wanted temp
            printing(new_temperature,temp,temp_type);               //placeholder for what im going to print
        }
        if(temp_type == "1"){           //checks if current temp is cel
            float new_temperature = celsius_to_kelvin(temp);       //converts
            printing(new_temperature,temp,temp_type);              //prints stuff
        }
        if(temp_type == "2"){           //checks if current temp is fah
            float first_new_temperature = fahrenheit_to_celsius(temp);            //converts fah to cel
            float second_new_temperature = celsius_to_kelvin(first_new_temperature); //converts cel to kel
            printing(new_temperature,temp,temp_type);
        }
    }
    if(temp_target == "2"){                 //if wanted type is fah
          if(temp_type == "2"){           //checkes to see if current temp is the wanted temp
            printing(new_temperature,temp,temp_type);               //placeholder for what im going to print
        }
        if(temp_type == "1"){           //checks if current temp is fahrenheit
            float new_temperature = celsius_to_fahrenheit(temp);       //converts
            printing(new_temperature,temp,temp_type);              //prints stuff
        }
        if(temp_type == "1"){           //checks if current temp is kelvin
            float first_new_temperature = kelvin_to_celsius(temp);            //converts kelvin to cel
            float second_new_temperature = celsius_to_fahrenheit(first_new_temperature); //converts cel to fah
            printing(new_temperature,temp,temp_type);
    }
}

int printing(new_temperature, temp, temp_type){
    float comparing_temp;
    if(temp_type == 1){
        comparing_temp = temp;                                  //this puts it into cel for next step
    }
    if(temp_type == 2){
        comparing_temp = fahrenheit_to_celsius(temp);           //this puts it into cel for next step
    }
    if(temp_type == 3){
        comparing_temp = kelvin_to_celsius(temp);               //this puts it into cel for next step
    }
    //////Needs way to convert and compare it as a word thing yk. thanks josh!!!
    printf("\nConverted temperature:" new_temperature);
    printf("\nTemperature category:" );
    printf("\nWeather advisory:");
}

float celsius_to_fahrenheit(float temp){
    temp = ((9/5)*temp)+32;
    return temp;
}

float fahrenheit_to_celsius(float temp){
    temp = (temp-32)*(5/9);
    return temp;
}

float celsius_to_kelvin(float temp){
    temp = temp+273.15;
    return temp;
}

float kelvin_to_celsius(float temp){
    temp = temp - 273.15;
    return temp;
}