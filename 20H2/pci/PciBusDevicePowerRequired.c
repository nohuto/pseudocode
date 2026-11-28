/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C0019030
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C001A0F4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_Di @ 0x1C001B0C8 (WPP_RECORDER_SF_Di.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1, int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_Di(*(_QWORD *)(a1 + 872), a2, a3, 14);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
