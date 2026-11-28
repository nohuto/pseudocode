/*
 * XREFs of BusPowerUnregisterPep @ 0x1C0059030
 * Callers:
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 */

char __fastcall BusPowerUnregisterPep(__int64 a1)
{
  _UNKNOWN **v2; // rax

  v2 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      LOBYTE(v2) = WPP_RECORDER_SF_D(
                     *(_QWORD *)(a1 + 856),
                     4,
                     5,
                     10,
                     (__int64)&WPP_25fec0a6a2ed31be38c7d5a2561394ed_Traceguids,
                     *(_DWORD *)(a1 + 292));
  }
  if ( *(_QWORD *)(a1 + 848) )
  {
    *(_QWORD *)(a1 + 848) = 0LL;
    LOBYTE(v2) = PoFxUnregisterDevice();
  }
  return (char)v2;
}
