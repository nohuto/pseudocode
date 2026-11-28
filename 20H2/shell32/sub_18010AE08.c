/*
 * XREFs of sub_18010AE08 @ 0x18010AE08
 * Callers:
 *     sub_18010AD28 @ 0x18010AD28 (sub_18010AD28.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 */

_QWORD *__fastcall sub_18010AE08(_QWORD *a1)
{
  sub_1800999F8(a1);
  *a1 = &off_1805A6010;
  a1[25] = off_1805A5FF8;
  a1[26] = off_1805A5FD0;
  a1[28] = off_1805A5FA0;
  a1[29] = off_1805A5F68;
  a1[30] = off_1805A5F38;
  return a1;
}
