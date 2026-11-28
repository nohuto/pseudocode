/*
 * XREFs of HidpFdoSendWaitWakeIrp @ 0x1C001A024
 * Callers:
 *     HIDSM_SendingWaitWake @ 0x1C001C1F0 (HIDSM_SendingWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000A388 (WPP_RECORDER_SF_qL.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001A340 (HidpFdoWaitWakeComplete.c)
 */

__int64 __fastcall HidpFdoSendWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx
  NTSTATUS v3; // eax
  int v4; // edx

  v1.SystemState = *(_DWORD *)(Context + 268);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qL(
      *((_QWORD *)Context + 75),
      5,
      9,
      48,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)Context,
      v1.SystemState);
  _InterlockedExchange((volatile __int32 *)Context + 76, 2);
  v3 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, HidpFdoWaitWakeComplete, Context, 0LL);
  if ( v3 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v4,
        9,
        49,
        (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
        *(_QWORD *)Context,
        v3);
    }
    HidpFdoWaitWakeComplete(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
