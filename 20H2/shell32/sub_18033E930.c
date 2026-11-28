/*
 * XREFs of sub_18033E930 @ 0x18033E930
 * Callers:
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 */

__int64 __fastcall sub_18033E930(__int64 a1, const WCHAR *a2, char a3)
{
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx

  v6 = sub_1800E5400(a1);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    v7 = sub_1800D8C84(a2);
    if ( v7 )
    {
      if ( (a3 & 4) == 0 )
        return (unsigned int)SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)(a1 + 48), 0, 0LL);
      v8 = v7 + 1;
      if ( v8 <= 0x1B )
      {
        v9 = 135047169;
        if ( _bittest(&v9, v8) )
          return (unsigned int)SHParseDisplayName(a2, 0LL, (LPITEMIDLIST *)(a1 + 48), 0, 0LL);
      }
    }
  }
  return (unsigned int)v6;
}
