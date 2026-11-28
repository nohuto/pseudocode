/*
 * XREFs of ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C62B8
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C689C (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  wchar_t *v3; // r9
  wchar_t **v5; // rdx
  int result; // eax
  const wchar_t *szAbbrev; // [rsp+48h] [rbp+20h] BYREF

  v3 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0];
  v5 = `ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs;
  if ( !`ATL::CAtlRECharTraitsW::GetAbbrevs'::`2'::s_szAbbrevs[0] )
    return -1;
  while ( **ppszRE != *v3 )
  {
    v3 = *++v5;
    if ( !*v5 )
      return -1;
  }
  szAbbrev = v3 + 1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(this, &szAbbrev, bEmpty);
  if ( result >= 0 )
    ++*ppszRE;
  else
    this->m_LastError = REPARSE_ERROR_UNEXPECTED;
  return result;
}
