/*
 * XREFs of sub_1801E3378 @ 0x1801E3378
 * Callers:
 *     sub_1801E25F4 @ 0x1801E25F4 (sub_1801E25F4.c)
 *     sub_18020EA48 @ 0x18020EA48 (sub_18020EA48.c)
 *     sub_180269CD0 @ 0x180269CD0 (sub_180269CD0.c)
 *     sub_18031C794 @ 0x18031C794 (sub_18031C794.c)
 *     sub_180530FB8 @ 0x180530FB8 (sub_180530FB8.c)
 *     sub_180575B44 @ 0x180575B44 (sub_180575B44.c)
 * Callees:
 *     sub_1801E3250 @ 0x1801E3250 (sub_1801E3250.c)
 */

__int64 __fastcall sub_1801E3378(__int64 a1)
{
  sub_1801E3250(a1);
  *(_QWORD *)a1 = &off_1805B2930;
  *(_QWORD *)(a1 + 40) = off_1805B2890;
  *(_QWORD *)(a1 + 48) = off_1805B28B0;
  *(_QWORD *)(a1 + 56) = off_1805B28D8;
  *(_QWORD *)(a1 + 64) = off_1805B2910;
  *(_QWORD *)(a1 + 72) = off_1805B2810;
  *(_QWORD *)(a1 + 80) = off_1805B2830;
  *(_QWORD *)(a1 + 88) = off_1805B2850;
  *(_QWORD *)(a1 + 96) = off_1805B2870;
  *(_QWORD *)(a1 + 104) = off_1805B27A0;
  *(_QWORD *)(a1 + 112) = off_1805B2638;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_DWORD *)(a1 + 168) = 0;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = 0;
  *(_BYTE *)(a1 + 204) = 0;
  *(_OWORD *)(a1 + 208) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0LL;
  return a1;
}
