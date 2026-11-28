/*
 * XREFs of sub_180296550 @ 0x180296550
 * Callers:
 *     SHELL32_740 @ 0x180298700 (SHELL32_740.c)
 *     sub_18031F410 @ 0x18031F410 (sub_18031F410.c)
 *     sub_180457A2C @ 0x180457A2C (sub_180457A2C.c)
 * Callees:
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 */

__int64 __fastcall sub_180296550(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  sub_1800129F0(a1, a2, a3, a4, a5);
  *(_QWORD *)a1 = off_1805B6858;
  *(_QWORD *)(a1 + 8) = off_1805B6818;
  *(_QWORD *)(a1 + 16) = off_1805B68E0;
  *(_QWORD *)(a1 + 24) = off_1805B68C0;
  *(_DWORD *)(a1 + 2088) = 0;
  *(_QWORD *)(a1 + 2096) = 0LL;
  *(_QWORD *)(a1 + 2104) = 0LL;
  return a1;
}
