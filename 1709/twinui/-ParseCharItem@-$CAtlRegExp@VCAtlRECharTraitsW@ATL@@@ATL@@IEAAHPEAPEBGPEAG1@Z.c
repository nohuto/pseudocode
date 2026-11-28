/*
 * XREFs of ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x1800FB840
 * Callers:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800FB8C4 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t **ppszRE,
        wchar_t *pchStartChar,
        wchar_t *pchEndChar)
{
  wchar_t *v5; // rcx
  wchar_t v6; // ax
  const wchar_t *v7; // rax
  wchar_t v8; // cx

  v5 = *ppszRE;
  v6 = **ppszRE;
  if ( v6 == 92 )
  {
    *ppszRE = v5 + 1;
    if ( v5[1] == 116 )
      v6 = 9;
    else
      v6 = v5[1];
  }
  ++*ppszRE;
  *pchStartChar = v6;
  if ( **ppszRE == 45 )
  {
    v7 = *ppszRE + 1;
    *ppszRE = (wchar_t *)v7;
    v8 = *v7;
    if ( !*v7 || v8 == 93 )
    {
      this->m_LastError = REPARSE_ERROR_BRACKET_EXPECTED;
      return 0xFFFFFFFFLL;
    }
    *pchEndChar = v8;
    *ppszRE = (wchar_t *)(v7 + 1);
    if ( v8 < *pchStartChar )
    {
      this->m_LastError = REPARSE_ERROR_INVALID_RANGE;
      return 0xFFFFFFFFLL;
    }
  }
  else
  {
    *pchEndChar = *pchStartChar;
  }
  return 0LL;
}
