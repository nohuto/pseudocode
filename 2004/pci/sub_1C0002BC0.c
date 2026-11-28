/*
 * XREFs of sub_1C0002BC0 @ 0x1C0002BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002C30 @ 0x1C0002C30 (sub_1C0002C30.c)
 */

__int64 __fastcall sub_1C0002BC0(__int64 a1, unsigned int a2, int a3, int a4)
{
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0002C30(*(_QWORD *)(a1 + 872), a2, a3, a4);
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 848), a2);
}
