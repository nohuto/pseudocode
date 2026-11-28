/*
 * XREFs of ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x1800C6728
 * Callers:
 *     ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800C67B4 (-ParseCharSet@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        wchar_t *pchStartChar,
        wchar_t *pchEndChar)
{
  _WORD *v4; // rax
  const wchar_t *v6; // rax
  wchar_t v7; // ax
  const wchar_t *v8; // rax
  wchar_t v9; // cx

  v4 = *ppszRE;
  if ( **ppszRE == 92 )
  {
    v6 = v4 + 1;
    *ppszRE = v6;
    if ( *v6 == 116 )
      v7 = 9;
    else
      v7 = *v6;
  }
  else
  {
    v7 = *v4;
  }
  *pchStartChar = v7;
  if ( *++*ppszRE == 45 )
  {
    v8 = *ppszRE + 1;
    *ppszRE = v8;
    v9 = *v8;
    if ( !*v8 || v9 == 93 )
    {
      this->m_LastError = REPARSE_ERROR_BRACKET_EXPECTED;
      return 0xFFFFFFFFLL;
    }
    *pchEndChar = v9;
    *ppszRE = v8 + 1;
    if ( v9 < *pchStartChar )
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
