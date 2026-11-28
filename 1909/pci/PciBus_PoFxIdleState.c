/*
 * XREFs of PciBus_PoFxIdleState @ 0x1C000CEF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C000CF64 (WPP_RECORDER_SF_Dd_ea_1C000CF64.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 856), a2, a3, 13);
  }
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 848), v3);
}
