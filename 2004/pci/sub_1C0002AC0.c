/*
 * XREFs of sub_1C0002AC0 @ 0x1C0002AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002B4C @ 0x1C0002B4C (sub_1C0002B4C.c)
 */

__int64 __fastcall sub_1C0002AC0(__int64 a1, unsigned int a2, int a3)
{
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0002B4C(*(_QWORD *)(a1 + 872), a2, a3, 12);
  KeClearEvent((PRKEVENT)(a1 + 600));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 848), a2);
}
