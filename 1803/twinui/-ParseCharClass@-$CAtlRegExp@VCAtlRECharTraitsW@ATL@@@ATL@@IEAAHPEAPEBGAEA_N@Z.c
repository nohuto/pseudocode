/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180064E14
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x180065700 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x180064F18 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(_DWORD *a1, _WORD **a2, _BYTE *a3)
{
  _WORD *v3; // rax
  __int64 v6; // r8
  __int64 result; // rax

  v3 = *a2;
  *a3 = 0;
  if ( *v3 == 93 || (*v3 == 94 ? (++v3, v6 = 1LL, *a2 = v3) : (_WORD *)(v6 = 0LL), *v3 == 93) )
  {
    *a2 = v3 + 1;
    *a1 = 6;
  }
  else
  {
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(a1, a2, v6);
    if ( (int)result < 0 )
      return result;
    if ( **a2 == 93 )
    {
      ++*a2;
      return (unsigned int)result;
    }
    *a1 = 4;
  }
  return 0xFFFFFFFFLL;
}
