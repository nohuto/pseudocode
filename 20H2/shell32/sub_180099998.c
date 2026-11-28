/*
 * XREFs of sub_180099998 @ 0x180099998
 * Callers:
 *     sub_180099900 @ 0x180099900 (sub_180099900.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

_QWORD *__fastcall sub_180099998(_QWORD *a1)
{
  sub_180099A4C();
  *a1 = &off_180593010;
  a1[25] = off_180592FF8;
  a1[26] = off_180592FD0;
  a1[28] = off_180592F98;
  a1[29] = off_180592F60;
  return a1;
}
