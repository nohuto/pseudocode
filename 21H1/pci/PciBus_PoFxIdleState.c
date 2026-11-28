/*
 * XREFs of PciBus_PoFxIdleState @ 0x1C0003B30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Ddi @ 0x1C0003BAC (WPP_RECORDER_SF_Ddi.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3, int a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_Ddi(*(_QWORD *)(a1 + 872), a2, a3, a4);
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 848), a2);
}
