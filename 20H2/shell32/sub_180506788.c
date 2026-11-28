/*
 * XREFs of sub_180506788 @ 0x180506788
 * Callers:
 *     sub_180506A00 @ 0x180506A00 (sub_180506A00.c)
 * Callees:
 *     sub_1805066F0 @ 0x1805066F0 (sub_1805066F0.c)
 */

_QWORD *__fastcall sub_180506788(__int64 a1)
{
  _QWORD *v1; // rcx

  sub_1805066F0(a1);
  v1[1] = off_1805B5F68;
  *v1 = off_1805CED58;
  v1[2] = off_1805B5EA0;
  v1[3] = off_1805B5EC0;
  v1[4] = off_1805B5E80;
  v1[17] = 0LL;
  v1[18] = 0LL;
  v1[19] = 0LL;
  return v1;
}
