/*
 * XREFs of sub_180021298 @ 0x180021298
 * Callers:
 *     sub_1800211B4 @ 0x1800211B4 (sub_1800211B4.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

_QWORD *__fastcall sub_180021298(_QWORD *a1)
{
  _QWORD *result; // rax

  sub_180099A4C();
  *a1 = &off_1805977C0;
  a1[25] = off_1805977A8;
  a1[26] = off_180597780;
  a1[28] = off_180597748;
  a1[29] = off_180597710;
  a1[30] = off_1805976E0;
  a1[31] = off_1805976C0;
  result = a1;
  a1[35] = 0LL;
  a1[41] = 0LL;
  return result;
}
