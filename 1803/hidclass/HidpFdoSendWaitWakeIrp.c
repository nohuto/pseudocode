/*
 * XREFs of HidpFdoSendWaitWakeIrp @ 0x1C00136E4
 * Callers:
 *     HIDSM_SendingWaitWake @ 0x1C0017BF0 (HIDSM_SendingWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0013D60 (HidpFdoWaitWakeComplete.c)
 */

__int64 __fastcall HidpFdoSendWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx
  NTSTATUS v3; // eax

  v1.SystemState = *(_DWORD *)(Context + 268);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      5,
      9,
      48,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)Context,
      v1.SystemState);
  _InterlockedExchange((volatile __int32 *)Context + 76, 2);
  v3 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, HidpFdoWaitWakeComplete, Context, 0LL);
  if ( v3 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        5,
        9,
        49,
        (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
        *(_QWORD *)Context,
        v3);
    HidpFdoWaitWakeComplete(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
