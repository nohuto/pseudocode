/*
 * XREFs of sub_1801EC140 @ 0x1801EC140
 * Callers:
 *     sub_1801FBF64 @ 0x1801FBF64 (sub_1801FBF64.c)
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180070720 @ 0x180070720 (sub_180070720.c)
 */

__int64 __fastcall sub_1801EC140(__int64 a1)
{
  unsigned int v2; // ebx

  if ( (sub_18006C028(*(_QWORD *)(a1 + 904)) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (unsigned int)sub_180070720(a1) || (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 904)) == 4 )
    return 1;
  return v2;
}
