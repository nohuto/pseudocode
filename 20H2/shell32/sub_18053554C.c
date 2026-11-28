/*
 * XREFs of sub_18053554C @ 0x18053554C
 * Callers:
 *     sub_1805355F0 @ 0x1805355F0 (sub_1805355F0.c)
 *     sub_180554534 @ 0x180554534 (sub_180554534.c)
 * Callees:
 *     sub_1805360B0 @ 0x1805360B0 (sub_1805360B0.c)
 */

__int64 __fastcall sub_18053554C(_QWORD *a1)
{
  _QWORD *v2; // rcx

  *a1 = &off_1805D05A0;
  a1[1] = off_1805D0530;
  a1[2] = off_1805D04F0;
  a1[3] = off_1805D0580;
  a1[4] = off_1805D0550;
  a1[5] = off_1805D0478;
  a1[17] = off_1805D0420;
  v2 = a1 + 18;
  *v2 = off_1805D04C8;
  a1[19] = off_1805D0490;
  a1[20] = off_1805D0400;
  sub_1805360B0(v2, 0LL);
  return sub_180543798(a1);
}
