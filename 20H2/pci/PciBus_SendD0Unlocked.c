/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C001A65C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000F7C0 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001AEEC (WPP_RECORDER_SF_D_ea_1C001AEEC.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C001AFEC (WPP_RECORDER_SF_Dd_ea_1C001AFEC.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_D(
      *((_QWORD *)Context + 109),
      4,
      5,
      26,
      (__int64)&WPP_cf945f224d693559240cfe5a8af82922_Traceguids,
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
    && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 109), 2, v3, 27);
  }
  return result;
}
