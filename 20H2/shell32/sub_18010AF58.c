/*
 * XREFs of sub_18010AF58 @ 0x18010AF58
 * Callers:
 *     sub_18010AE78 @ 0x18010AE78 (sub_18010AE78.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 */

_QWORD *__fastcall sub_18010AF58(_QWORD *a1)
{
  sub_1800999F8(a1);
  *a1 = &off_1805A6240;
  a1[25] = off_1805A6228;
  a1[26] = off_1805A6200;
  a1[28] = off_1805A61D0;
  a1[29] = off_1805A6198;
  a1[30] = off_1805A6178;
  return a1;
}
