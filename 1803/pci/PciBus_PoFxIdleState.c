/*
 * XREFs of PciBus_PoFxIdleState @ 0x1C0006810
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C0006864 (WPP_RECORDER_SF_Dd_ea_1C0006864.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebx

  v3 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_Dd(*(_QWORD *)(a1 + 776), a2, a3, 13);
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 768), v3);
}
