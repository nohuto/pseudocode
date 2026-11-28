/*
 * XREFs of sub_180096224 @ 0x180096224
 * Callers:
 *     sub_180095FE4 @ 0x180095FE4 (sub_180095FE4.c)
 *     sub_1800EFE2C @ 0x1800EFE2C (sub_1800EFE2C.c)
 *     sub_1800F4CA8 @ 0x1800F4CA8 (sub_1800F4CA8.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 */

__int64 __fastcall sub_180096224(__int64 a1)
{
  sub_180096264(a1);
  *(_QWORD *)a1 = &off_1805919B0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
