/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f1xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define HC_TRIG_Pin GPIO_PIN_0
#define HC_TRIG_GPIO_Port GPIOA
#define HC_ECHO_Pin GPIO_PIN_1
#define HC_ECHO_GPIO_Port GPIOA
#define DHT_DATA_Pin GPIO_PIN_2
#define DHT_DATA_GPIO_Port GPIOA
#define IR_DOOR_Pin GPIO_PIN_3
#define IR_DOOR_GPIO_Port GPIOA
#define SERVO_PWM_Pin GPIO_PIN_6
#define SERVO_PWM_GPIO_Port GPIOA
#define BUZZER_Pin GPIO_PIN_0
#define BUZZER_GPIO_Port GPIOB
#define KEY_C3_Pin GPIO_PIN_10
#define KEY_C3_GPIO_Port GPIOB
#define KEY_C4_Pin GPIO_PIN_11
#define KEY_C4_GPIO_Port GPIOB
#define KEY_R1_Pin GPIO_PIN_12
#define KEY_R1_GPIO_Port GPIOB
#define KEY_R2_Pin GPIO_PIN_13
#define KEY_R2_GPIO_Port GPIOB
#define KEY_R3_Pin GPIO_PIN_14
#define KEY_R3_GPIO_Port GPIOB
#define KEY_R4_Pin GPIO_PIN_15
#define KEY_R4_GPIO_Port GPIOB
#define LCD_RTC_SCL_Pin GPIO_PIN_6
#define LCD_RTC_SCL_GPIO_Port GPIOB
#define LCD_RTC_SDA_Pin GPIO_PIN_7
#define LCD_RTC_SDA_GPIO_Port GPIOB
#define KEY_C1_Pin GPIO_PIN_8
#define KEY_C1_GPIO_Port GPIOB
#define KEY_C2_Pin GPIO_PIN_9
#define KEY_C2_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
