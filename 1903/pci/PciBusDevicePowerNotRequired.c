/*
 * XREFs of PciBusDevicePowerNotRequired @ 0x1C00145A0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C00156C4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 */

__int64 __fastcall PciBusDevicePowerNotRequired(__int64 a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_D(
      *(_QWORD *)(a1 + 856),
      4,
      5,
      15,
      (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids,
      *(_DWORD *)(a1 + 292));
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x1000uLL);
  return PciBus_PowerStateM(a1, 1LL);
}
