
#include <bur/plctypes.h>
#ifdef __cplusplus
	extern "C"
	{
#endif
	#include "MotorContr.h"
#ifdef __cplusplus
	};
#endif
/* Show current chosen mode */
void LedSM(struct LedSM* inst)
{
	switch (inst->state){
		case ST_X:
			inst->led0=1;
			inst->led1=0;
			inst->led2=0;
			break;
		case ST_Y:
			inst->led0=0;
			inst->led1=1;
			inst->led2=0;
			break;
		case ST_Z:
			inst->led0=0;
			inst->led1=0;
			inst->led2=1;
			break;
	}
}
