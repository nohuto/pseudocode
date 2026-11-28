/*
 * XREFs of sub_180120634 @ 0x180120634
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 * Callees:
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_18012066C @ 0x18012066C (sub_18012066C.c)
 */

_QWORD *__fastcall sub_180120634(_QWORD *a1)
{
  sub_180047DA0((__int64)a1, (__int64)"ExtractIconW");
  *a1 = off_18058AE70;
  sub_18012066C(a1);
  return a1;
}
