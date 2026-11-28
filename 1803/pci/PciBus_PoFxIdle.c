/*
 * XREFs of PciBus_PoFxIdle @ 0x1C0006900
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 776), a2, 5, 12, (__int64)&WPP_96081618d7c33dc66e0b7ceb8bc235e1_Traceguids);
  KeClearEvent((PRKEVENT)(a1 + 552));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 768), v2);
}
