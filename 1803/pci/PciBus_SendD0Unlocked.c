/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C0014DAC
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000A050 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C0006864 (WPP_RECORDER_SF_Dd_ea_1C0006864.c)
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d
  PVOID Contexta; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 97),
    4,
    5,
    26,
    (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids,
    *((_DWORD *)Context + 61));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 27),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0 )
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 97), 2u, v3, 0x1Bu, (__int64)Contexta);
  return result;
}
