/*
 * XREFs of sub_1800FC8D8 @ 0x1800FC8D8
 * Callers:
 *     sub_1800FC844 @ 0x1800FC844 (sub_1800FC844.c)
 *     sub_18043BCFC @ 0x18043BCFC (sub_18043BCFC.c)
 *     sub_18043C1BC @ 0x18043C1BC (sub_18043C1BC.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_1800FC8D8(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v4; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v4 = sub_1800A86B0(4);
    *(_QWORD *)(a1 + 72) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
