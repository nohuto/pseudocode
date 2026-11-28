/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C80A4
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C89C8 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?MatchToken@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C7B24 (-MatchToken@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C81D4 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(_DWORD *a1, _QWORD *a2, _BYTE *a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rcx
  int v7; // r8d
  _QWORD *v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r9d
  __int64 v11; // rcx
  int v12; // r9d

  *a3 = 0;
  if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken((__int64)a1, a2, 93)
    || (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v6, v5, 94),
        (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken((unsigned int)(v7 - 93), v8, v7 - 93 + 92)) )
  {
    *a1 = 6;
  }
  else
  {
    v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(a1, v9, v10);
    if ( v12 < 0 || (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::MatchToken(v11, a2, 93) )
      return (unsigned int)v12;
    *a1 = 4;
  }
  return 0xFFFFFFFFLL;
}
