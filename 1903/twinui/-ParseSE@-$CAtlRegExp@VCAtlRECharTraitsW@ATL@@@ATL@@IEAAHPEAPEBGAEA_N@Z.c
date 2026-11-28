/*
 * XREFs of ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4
 * Callers:
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C689C (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6D78 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C62B8 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6508 (-ParseArg@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C66A8 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6CC0 (-ParseGroup@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6D78 (-ParseNot@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  const wchar_t *v3; // rax
  int result; // eax
  const wchar_t *v8; // rax
  int v9; // r8d
  int v10; // r8d
  int v11; // eax
  unsigned __int64 v12; // rbp
  int v13; // eax
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax

  v3 = *ppszRE;
  if ( **ppszRE != 123 )
  {
    switch ( *v3 )
    {
      case '(':
        *ppszRE = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(this, ppszRE, bEmpty);
      case '[':
        *ppszRE = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharClass(this, ppszRE, bEmpty);
      case '\\':
        v8 = v3 + 1;
        *ppszRE = v8;
        if ( iswdigit(*v8) )
        {
          *bEmpty = 0;
          v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PREVIOUS, v9);
          v12 = v13;
          if ( v13 >= 0 )
          {
            v14 = wcstol(*ppszRE, (wchar_t **)ppszRE, 10);
            if ( v14 < this->m_uNumGroups )
            {
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                &this->m_Instructions,
                v12)->symbol.nSymbol = v14;
              return v12;
            }
            this->m_LastError = REPARSE_ERROR_INVALID_GROUP;
          }
        }
        else
        {
          result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAbbrev(this, ppszRE, bEmpty);
          if ( result >= 0 )
            return result;
          if ( this->m_LastError == REPARSE_ERROR_OK )
          {
            v11 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_SYMBOL, v10);
            LODWORD(v12) = v11;
            if ( v11 >= 0 )
            {
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                &this->m_Instructions,
                v11)->symbol.nSymbol = **ppszRE;
LABEL_12:
              ++*ppszRE;
              return v12;
            }
          }
        }
        return -1;
      case '!':
        *ppszRE = v3 + 1;
        return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(this, ppszRE, bEmpty);
    }
    if ( *v3 != 125 && *v3 != 93 && *v3 != 41 && *v3 )
    {
      if ( *v3 != 46 )
      {
        if ( *v3 != 36 || v3[1] )
        {
          v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_SYMBOL, (int)bEmpty);
          LODWORD(v12) = v16;
          if ( v16 < 0 )
            return -1;
          ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v16)->symbol.nSymbol = **ppszRE;
        }
        else
        {
          v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_SYMBOL, (int)bEmpty);
          LODWORD(v12) = v15;
          if ( v15 < 0 )
            return -1;
          ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v15)->symbol.nSymbol = 0LL;
        }
LABEL_34:
        *bEmpty = 0;
        goto LABEL_12;
      }
      LODWORD(v12) = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_ANY, (int)bEmpty);
      if ( (v12 & 0x80000000) == 0LL )
        goto LABEL_34;
    }
    return -1;
  }
  *ppszRE = v3 + 1;
  return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(this, ppszRE, bEmpty);
}
