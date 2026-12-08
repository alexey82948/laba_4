#include <bur/plctypes.h>
#ifdef __cplusplus
	extern "C"
	{
#endif
#include "MotorContr.h"
#ifdef __cplusplus
	};
#endif

/* Show and change current chosen axis to hand control */
void AxisSM(struct AxisSM* inst)
{
	BOOL change_btn_edge;

	/* фронт кнопки смены оси: сейчас нажата, в прошлом цикле не была */
	change_btn_edge = inst->change_btn && !inst->prev_change_btn;
	inst->prev_change_btn = inst->change_btn;

	/* смена оси X -> Y -> Z -> X, только если не нажаты кнопки движения */
	if (change_btn_edge && !inst->pos_btn && !inst->neg_btn) {
		inst->state = (inst->state + 1) % 3;
	}
}
