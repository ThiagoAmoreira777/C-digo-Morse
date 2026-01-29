#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

/*
Programa de boas vindas ao curso de linguagem "C"
*/

void app_main() {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  gpio_set_direction(14,GPIO_MODE_OUTPUT);
  gpio_set_direction(4,GPIO_MODE_OUTPUT);

  printf("Inicializando...\n"); //Saudações para o autor do código
  while (true) {
    printf("Bem-Vindo, Thiago!\n"); 
    vTaskDelay(1000 / portTICK_PERIOD_MS);
    break;
}
  while (true) {
      vTaskDelay(4000 / portTICK_PERIOD_MS);
    ////T  "-"
    gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);
     ///H  " . . . . "
    vTaskDelay(2000 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    vTaskDelay(500 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    vTaskDelay(500 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    vTaskDelay(500 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    ////I  " . . "
    vTaskDelay(2000 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    vTaskDelay(800 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
    ////A  " . - "
 vTaskDelay(2000 / portTICK_PERIOD_MS);
      gpio_set_level(4,1);
    gpio_set_level(4,0);
        vTaskDelay(800 / portTICK_PERIOD_MS);
    gpio_set_level(4,1);
    vTaskDelay(1000 / portTICK_PERIOD_MS);
    gpio_set_level(4,0);
   ////G " - - . "
vTaskDelay(2000 / portTICK_PERIOD_MS);
gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);
gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);
vTaskDelay(800 / portTICK_PERIOD_MS);
     gpio_set_level(4,1);
    gpio_set_level(4,0);
  ////O  " - - - "
  gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);
  vTaskDelay(800 / portTICK_PERIOD_MS);
  gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);
  vTaskDelay(800 / portTICK_PERIOD_MS);
  gpio_set_level(4,1);
     vTaskDelay(1000 / portTICK_PERIOD_MS);
         gpio_set_level(4,0);

  }
}
