/*
 * XREFs of ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC018
 * Callers:
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1800FB29C (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA-AW4REParseError@2@PEBGH@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB628 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FBDA0 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC018 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB46C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC018 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t **ppszRE,
        bool *bEmpty)
{
  int result; // eax
  int v6; // ebx
  bool v7; // di
  bool bEmptyRE; // [rsp+48h] [rbp+10h] BYREF

  if ( !**ppszRE )
    return -1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(this, ppszRE, bEmpty);
  v6 = result;
  if ( result >= 0 )
  {
    v7 = 1;
    bEmptyRE = 1;
    ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(this, (const wchar_t **)ppszRE, &bEmptyRE);
    if ( this->m_LastError )
      return -1;
    if ( !*bEmpty || !bEmptyRE )
      v7 = 0;
    *bEmpty = v7;
    return v6;
  }
  return result;
}
