#include "D_Main.h"
#include "D_I2C.h"
#include "D_SIO.h"
#include "D_EIO.h"
//--------------------------------------------------------------------------------
// Program Name : Master.C
//--------------------------------------------------------------------------------
void user_main(void)
{
    sub_io_start(  I2C_WCMD_RESET  );
    while (TRUE) {
        if (sub_io_get_sensor(1, CN3) > 306) {
            set_Led(1, LED_ON);
        } else {
            set_Led(1, LED_OFF);
        }
        if (sub_io_get_sensor(1, CN4) > 306) {
            set_Led(2, LED_ON);
        } else {
            set_Led(2, LED_OFF);
        }
        if (sub_io_get_gV(1, VAR_A) < 100) {
            set_Led(3, LED_ON);
        } else {
            set_Led(3, LED_OFF);
        }
        if (sub_io_get_gV(1, VAR_B) < 100) {
            set_Led(0, LED_ON);
        } else {
            set_Led(0, LED_OFF);
        }
    }
}
//--------------------------------------------------------------------------------
