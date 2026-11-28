/*
 * XREFs of ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x1800C5378
 * Callers:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C5414 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 * Callees:
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C4D64 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(_DWORD *a1, __int16 **a2, __int16 *a3)
{
  __int16 *v3; // rax
  __int16 *v5; // rax
  __int16 v6; // ax
  __int64 *v7; // rdx
  unsigned __int16 *v8; // r9
  unsigned __int16 *v9; // r11
  unsigned __int16 v11; // cx
  __int64 v12; // rax

  v3 = *a2;
  if ( **a2 == 92 )
  {
    v5 = v3 + 1;
    *a2 = v5;
    if ( *v5 == 116 )
      v6 = 9;
    else
      v6 = *v5;
  }
  else
  {
    v6 = *v3;
  }
  *a3 = v6;
  ++*a2;
  if ( !(unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken((__int64)a1, a2, 45) )
  {
    *v8 = *v9;
    return 0LL;
  }
  v11 = *(_WORD *)*v7;
  if ( !v11 || v11 == 93 )
  {
    *a1 = 4;
  }
  else
  {
    v12 = *v7 + 2;
    *v8 = v11;
    *v7 = v12;
    if ( v11 >= *v9 )
      return 0LL;
    *a1 = 8;
  }
  return 0xFFFFFFFFLL;
}
