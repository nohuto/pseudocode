/*
 * XREFs of sub_180048904 @ 0x180048904
 * Callers:
 *     sub_18002DFA0 @ 0x18002DFA0 (sub_18002DFA0.c)
 *     sub_180062CC0 @ 0x180062CC0 (sub_180062CC0.c)
 *     sub_180083820 @ 0x180083820 (sub_180083820.c)
 *     sub_180084090 @ 0x180084090 (sub_180084090.c)
 *     sub_180084198 @ 0x180084198 (sub_180084198.c)
 *     sub_1800923A4 @ 0x1800923A4 (sub_1800923A4.c)
 *     sub_1800942F0 @ 0x1800942F0 (sub_1800942F0.c)
 *     sub_1800B5004 @ 0x1800B5004 (sub_1800B5004.c)
 *     sub_1800C1160 @ 0x1800C1160 (sub_1800C1160.c)
 *     sub_1800C12B0 @ 0x1800C12B0 (sub_1800C12B0.c)
 *     sub_1800C2A30 @ 0x1800C2A30 (sub_1800C2A30.c)
 *     sub_1800C9008 @ 0x1800C9008 (sub_1800C9008.c)
 *     sub_1800F5F44 @ 0x1800F5F44 (sub_1800F5F44.c)
 *     sub_18010FAC4 @ 0x18010FAC4 (sub_18010FAC4.c)
 *     sub_180129E30 @ 0x180129E30 (sub_180129E30.c)
 *     sub_1801C5FDC @ 0x1801C5FDC (sub_1801C5FDC.c)
 *     sub_1801C7E74 @ 0x1801C7E74 (sub_1801C7E74.c)
 *     sub_1801E3100 @ 0x1801E3100 (sub_1801E3100.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_18021D7B0 @ 0x18021D7B0 (sub_18021D7B0.c)
 *     sub_180234E40 @ 0x180234E40 (sub_180234E40.c)
 *     sub_180234EF0 @ 0x180234EF0 (sub_180234EF0.c)
 *     sub_18023502C @ 0x18023502C (sub_18023502C.c)
 *     sub_180259700 @ 0x180259700 (sub_180259700.c)
 *     sub_18025B564 @ 0x18025B564 (sub_18025B564.c)
 *     sub_180269E34 @ 0x180269E34 (sub_180269E34.c)
 *     sub_18028D324 @ 0x18028D324 (sub_18028D324.c)
 *     sub_1802F3ECC @ 0x1802F3ECC (sub_1802F3ECC.c)
 *     sub_180325B18 @ 0x180325B18 (sub_180325B18.c)
 *     sub_1803575B8 @ 0x1803575B8 (sub_1803575B8.c)
 *     sub_18039A164 @ 0x18039A164 (sub_18039A164.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 *     sub_18040014C @ 0x18040014C (sub_18040014C.c)
 *     sub_180471A98 @ 0x180471A98 (sub_180471A98.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     sub_1804FF540 @ 0x1804FF540 (sub_1804FF540.c)
 *     sub_18057AAE0 @ 0x18057AAE0 (sub_18057AAE0.c)
 *     sub_18057DBCC @ 0x18057DBCC (sub_18057DBCC.c)
 * Callees:
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 */

__int64 __fastcall sub_180048904(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = a3;
  if ( a4 )
    sub_180049498(a1);
  return a1;
}
