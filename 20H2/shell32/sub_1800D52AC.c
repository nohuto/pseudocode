/*
 * XREFs of sub_1800D52AC @ 0x1800D52AC
 * Callers:
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800D50C0 @ 0x1800D50C0 (sub_1800D50C0.c)
 * Callees:
 *     sub_1800D52E8 @ 0x1800D52E8 (sub_1800D52E8.c)
 */

__int64 __fastcall sub_1800D52AC(__int64 a1)
{
  sub_1800D52E8();
  *(_DWORD *)(a1 + 24) = 2;
  *(_QWORD *)a1 = &off_1805A2378;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
