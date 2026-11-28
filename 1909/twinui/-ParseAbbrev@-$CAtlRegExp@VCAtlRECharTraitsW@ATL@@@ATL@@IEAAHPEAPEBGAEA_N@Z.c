/*
 * XREFs of ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CAC14
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB930 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800CB1F8 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev(_DWORD *a1, _WORD **a2)
{
  wchar_t *v2; // r9
  wchar_t **v4; // rdx
  __int64 result; // rax
  wchar_t *v7; // [rsp+48h] [rbp+20h] BYREF

  v2 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0];
  v4 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs;
  if ( !`ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0] )
    return 0xFFFFFFFFLL;
  while ( **a2 != *v2 )
  {
    v2 = *++v4;
    if ( !*v4 )
      return 0xFFFFFFFFLL;
  }
  v7 = v2 + 1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(a1, &v7);
  if ( (int)result >= 0 )
    ++*a2;
  else
    *a1 = 5;
  return result;
}
