/*
 * XREFs of SubmitParentWaitWakeIrp @ 0x1C001519C
 * Callers:
 *     CheckParentWaitWake @ 0x1C0013D50 (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall SubmitParentWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx

  v1.SystemState = *(_DWORD *)(Context + 180);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 28, (__int64)&WPP_29fee48ae8803ea77f324cc21214203f_Traceguids);
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 5),
           0,
           v1,
           (PREQUEST_POWER_COMPLETE)CallbackFdoWaitWake,
           Context,
           0LL);
}
