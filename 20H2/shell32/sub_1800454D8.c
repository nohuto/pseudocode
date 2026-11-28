/*
 * XREFs of sub_1800454D8 @ 0x1800454D8
 * Callers:
 *     sub_180045470 @ 0x180045470 (sub_180045470.c)
 *     sub_1801DD4E0 @ 0x1801DD4E0 (sub_1801DD4E0.c)
 *     sub_1801E3E20 @ 0x1801E3E20 (sub_1801E3E20.c)
 *     sub_1801E3FA0 @ 0x1801E3FA0 (sub_1801E3FA0.c)
 *     sub_18029CAC8 @ 0x18029CAC8 (sub_18029CAC8.c)
 *     sub_180575C50 @ 0x180575C50 (sub_180575C50.c)
 *     sub_180575CB0 @ 0x180575CB0 (sub_180575CB0.c)
 *     sub_180575D10 @ 0x180575D10 (sub_180575D10.c)
 * Callees:
 *     sub_1801DFE70 @ 0x1801DFE70 (sub_1801DFE70.c)
 */

__int64 __fastcall sub_1800454D8(__int64 a1)
{
  *(_QWORD *)a1 = &off_18058B750;
  if ( *(_DWORD *)(a1 + 24) )
  {
    sub_1801DFE70();
    *(_DWORD *)(a1 + 24) = 0;
  }
  return sub_18001D3AC((__int64 *)(a1 + 32));
}
