/*
 * XREFs of sub_180021974 @ 0x180021974
 * Callers:
 *     sub_180021890 @ 0x180021890 (sub_180021890.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 */

_QWORD *__fastcall sub_180021974(_QWORD *a1)
{
  sub_1800999F8();
  *a1 = &off_1805979D0;
  a1[25] = off_1805979B8;
  a1[26] = off_180597990;
  a1[28] = off_180597960;
  a1[29] = off_180597928;
  return a1;
}
