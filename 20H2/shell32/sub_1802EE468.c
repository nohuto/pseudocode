/*
 * XREFs of sub_1802EE468 @ 0x1802EE468
 * Callers:
 *     sub_1802F3860 @ 0x1802F3860 (sub_1802F3860.c)
 * Callees:
 *     sub_1802EE4D4 @ 0x1802EE4D4 (sub_1802EE4D4.c)
 */

_QWORD *__fastcall sub_1802EE468(_QWORD *a1)
{
  sub_1802EE4D4();
  *a1 = &off_1805B8308;
  a1[2] = off_1805B8418;
  a1[3] = off_1805B1D38;
  a1[4] = off_1805B1D00;
  a1[7] = off_1805B8538;
  a1[8] = off_1805B8568;
  a1[9] = off_1805B8620;
  return a1;
}
