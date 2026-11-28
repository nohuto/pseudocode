/*
 * XREFs of sub_1800241BC @ 0x1800241BC
 * Callers:
 *     sub_1800240D8 @ 0x1800240D8 (sub_1800240D8.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 */

_QWORD *__fastcall sub_1800241BC(_QWORD *a1)
{
  sub_1800999F8(a1);
  *a1 = &off_180598958;
  a1[25] = off_1805979B8;
  a1[26] = off_180597990;
  a1[28] = off_180598928;
  a1[29] = off_1805988F0;
  return a1;
}
