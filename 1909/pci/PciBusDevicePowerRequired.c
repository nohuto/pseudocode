/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C0014620
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C00156C4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 856),
      4,
      5,
      14,
      (__int64)&WPP_3b523c5053103ebbaf8cda826ab65a17_Traceguids,
      *(_DWORD *)(a1 + 292));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
