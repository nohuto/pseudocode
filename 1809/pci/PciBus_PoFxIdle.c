/*
 * XREFs of PciBus_PoFxIdle @ 0x1C000B140
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_(*(_QWORD *)(a1 + 808), a2, 5, 12, (__int64)&WPP_b37e38feab743ee911c4b7c14d965edc_Traceguids);
  KeClearEvent((PRKEVENT)(a1 + 552));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 800), v2);
}
