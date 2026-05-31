#ifndef I2C_LCD_H_
#define I2C_LCD_H_

void lcd_init (void);   // Initializeaza LCD-ul
void lcd_send_cmd (char cmd);  // Trimite o comanda de sistem
void lcd_send_data (char data);  // Trimite un caracter
void lcd_send_string (char *str);  // Trimite un cuvant / propozitie
void lcd_put_cur(int row, int col);  // Muta cursorul (rand: 0-1, coloana: 0-15)
void lcd_clear (void); // Sterge ecranul

#endif /* I2C_LCD_H_ */
