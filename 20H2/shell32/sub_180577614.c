/*
 * XREFs of sub_180577614 @ 0x180577614
 * Callers:
 *     sub_180577CA4 @ 0x180577CA4 (sub_180577CA4.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180577614(_QWORD *a1, HDC a2)
{
  a1[1] = 0LL;
  *a1 = off_1805D2BC8;
  a1[1] = CreateCompatibleDC(a2);
  return a1;
}
