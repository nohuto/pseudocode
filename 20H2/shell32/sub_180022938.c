/*
 * XREFs of sub_180022938 @ 0x180022938
 * Callers:
 *     sub_180022854 @ 0x180022854 (sub_180022854.c)
 * Callees:
 *     sub_1800999F8 @ 0x1800999F8 (sub_1800999F8.c)
 */

_QWORD *__fastcall sub_180022938(_QWORD *a1)
{
  sub_1800999F8();
  *a1 = &off_180597E08;
  a1[25] = off_180597DF0;
  a1[26] = off_180597DC8;
  a1[28] = off_180597D98;
  a1[29] = off_180597D60;
  return a1;
}
