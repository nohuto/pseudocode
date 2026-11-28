/*
 * XREFs of sub_18000E068 @ 0x18000E068
 * Callers:
 *     sub_18000DF84 @ 0x18000DF84 (sub_18000DF84.c)
 * Callees:
 *     sub_180099A4C @ 0x180099A4C (sub_180099A4C.c)
 */

__int64 __fastcall sub_18000E068(__int64 a1)
{
  sub_180099A4C();
  *(_DWORD *)(a1 + 296) = -1;
  *(_QWORD *)a1 = &off_180594BD8;
  *(_QWORD *)(a1 + 200) = off_180594BC0;
  *(_QWORD *)(a1 + 208) = off_180594B98;
  *(_QWORD *)(a1 + 224) = off_180594B60;
  *(_QWORD *)(a1 + 232) = off_180594B28;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
