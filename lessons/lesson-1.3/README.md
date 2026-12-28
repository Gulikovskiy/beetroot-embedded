# Lesson 1.3 — Police beacon / Заняття 1.3 — Поліцейський маячок

## Українською

Перше. Для LED2 також використано резистор 220 Ом замість указаного в завданні 100 Ом, оскільки резистора 100 Ом не було. Надіюсь це не буде проблемою.

Закон Ома: `I = (U_GPIO − U_LED) / R`. 
`Приймаємо:` 
загальна напруга `U_GPIO = 3,3 В`
напруга червоного світлодіода `U_LED1 = 2,0 В` 
напруга синього світлодіода `U_LED2 = 3,0 В`.

- LED1 (червоний): `I = (3,3 В − 2,0 В) / 220 Ом = 0,00591 А ≈ 5,9 мА`.
- LED2 (синій): `I = (3,3 В − 3,0 В) / 220 Ом = 0,00136 А ≈ 1,4 мА`.

Це розрахункові значення: фактичний струм залежить від прямої напруги конкретних світлодіодів і напруги на GPIO. Програма почергово вмикає LED1 та LED2 на 500 мс; коли світить один, інший вимкнений.

## English

For LED2, a 220-ohm resistor was used instead of the 100-ohm resistor specified in the assignment, as a 100-ohm resistor was not available. I hope this will not be a problem.

The estimated current follows Ohm's law: `I = (V_GPIO − V_LED) / R`. Assume `V_GPIO = 3.3 V`, a typical forward voltage of `V_LED1 = 2.0 V` for the red LED, and `V_LED2 = 3.0 V` for the blue LED.

- LED1 (red): `I = (3.3 V − 2.0 V) / 220 Ω = 0.00591 A ≈ 5.9 mA`.
- LED2 (blue): `I = (3.3 V − 3.0 V) / 220 Ω = 0.00136 A ≈ 1.4 mA`.


## Code / Код

[`src/main.cpp`](src/main.cpp):


## Photo and video / Фото та відео

![Breadboard with the two LEDs / Макетна плата з двома світлодіодами](media/hw_1.3.1.jpg)

[Watch the demonstration video / Переглянути відео роботи схеми](media/hw_1.3.1.mp4)
