/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C00156AC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A760 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C000AD78 (WPP_RECORDER_SF_Dd_ea_1C000AD78.c)
 *     WPP_RECORDER_SF_D @ 0x1C0016074 (WPP_RECORDER_SF_D_ea_1C0016074.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d
  PVOID Contexta; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 101),
    4,
    5,
    26,
    (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids,
    *((_DWORD *)Context + 61));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 27),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0 )
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 101), 2u, v3, 0x1Bu, (__int64)Contexta);
  return result;
}
