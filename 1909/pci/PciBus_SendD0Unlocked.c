/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C0015C2C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C310 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C000CF64 (WPP_RECORDER_SF_Dd_ea_1C000CF64.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // edx
  int v4; // r8d

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_D(
      *((_QWORD *)Context + 107),
      4,
      5,
      26,
      (__int64)&WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids,
      *((_DWORD *)Context + 73));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 33),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v3) = 2;
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 107), v3, v4, 27);
  }
  return result;
}
