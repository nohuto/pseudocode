/*
 * XREFs of sub_180554534 @ 0x180554534
 * Callers:
 *     sub_1805545E0 @ 0x1805545E0 (sub_1805545E0.c)
 * Callees:
 *     sub_1805360B0 @ 0x1805360B0 (sub_1805360B0.c)
 */

__int64 __fastcall sub_180554534(_QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = &off_1805D1B98;
  a1[1] = off_1805D1C60;
  a1[2] = off_1805D1C20;
  a1[3] = off_1805D1B20;
  a1[4] = off_1805D1AF0;
  a1[5] = off_1805D0478;
  a1[17] = off_1805D1B40;
  v2 = a1 + 18;
  *v2 = off_1805D1AA8;
  a1[19] = off_1805D1A70;
  a1[20] = off_1805D1AD0;
  sub_1805360B0((__int64)v2, 0LL);
  return sub_18053554C(a1);
}
