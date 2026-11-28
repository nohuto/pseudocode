/*
 * XREFs of sub_180575B44 @ 0x180575B44
 * Callers:
 *     sub_1805758B8 @ 0x1805758B8 (sub_1805758B8.c)
 * Callees:
 *     sub_1801E3378 @ 0x1801E3378 (sub_1801E3378.c)
 */

_QWORD *__fastcall sub_180575B44(_QWORD *a1)
{
  sub_1801E3378((__int64)a1);
  *a1 = &off_1805D2B00;
  a1[5] = off_1805B2890;
  a1[6] = off_1805D2BA0;
  a1[7] = off_1805B28D8;
  a1[8] = off_1805B2910;
  a1[9] = off_1805B2810;
  a1[10] = off_1805B2830;
  a1[11] = off_1805B2850;
  a1[12] = off_1805B2870;
  a1[13] = off_1805B27A0;
  a1[14] = off_1805B2638;
  return a1;
}
