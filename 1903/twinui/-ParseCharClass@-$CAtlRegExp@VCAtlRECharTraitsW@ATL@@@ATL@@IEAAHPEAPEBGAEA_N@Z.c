/*
 * XREFs of ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C66A8
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C67B4 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  const wchar_t *v3; // rax
  int v6; // r8d
  int result; // eax

  v3 = *ppszRE;
  *bEmpty = 0;
  if ( *v3 == 93 || (*v3 == 94 ? (++v3, v6 = 1, *ppszRE = v3) : (const wchar_t *)(v6 = 0), *v3 == 93) )
  {
    *ppszRE = v3 + 1;
    this->m_LastError = REPARSE_ERROR_EMPTY_RANGE;
  }
  else
  {
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(this, ppszRE, v6);
    if ( result < 0 )
      return result;
    if ( **ppszRE == 93 )
    {
      ++*ppszRE;
      return result;
    }
    this->m_LastError = REPARSE_ERROR_BRACKET_EXPECTED;
  }
  return -1;
}
