import serial
import pydirectinput
import time

SENSITIVITY = 15

try:
    nano = serial.Serial('COM7', 9600, timeout=0.01)
    print("Connected!")

    is_moving_left = False
    is_moving_right = False

    while True:
        if nano.in_waiting > 0:
            text = nano.readline().decode("utf-8").strip()



            if text == 'L_ON':
                is_moving_left = True
            elif text == 'L_OFF':
                is_moving_left = False

            elif text == 'R_ON':
                is_moving_right = True
            elif text == 'R_OFF':
                is_moving_right = False

            elif text == 'S_ON':
                pydirectinput.mouseDown()
            elif text == 'S_OFF':
                pydirectinput.mouseUp()
            elif text == 'W_ON':
                pydirectinput.keyDown('w')
            elif text == 'W_OFF':
                pydirectinput.keyUp('w')


        if is_moving_left:
            pydirectinput.moveRel(-SENSITIVITY, 0, relative=True)
        if is_moving_right:
            pydirectinput.moveRel(SENSITIVITY, 0, relative=True)

        time.sleep(0.01)

except Exception as e:
    print(f"Error: {e}")
finally:
    if 'nano' in locals(): nano.close()