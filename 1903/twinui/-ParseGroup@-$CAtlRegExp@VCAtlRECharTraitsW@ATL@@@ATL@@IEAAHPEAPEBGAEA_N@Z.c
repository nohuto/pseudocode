/*
 * XREFs of ?ParseGroup@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6CC0
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6F44 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseGroup(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  int v6; // eax
  int v7; // r8d
  unsigned __int64 v8; // rbp
  int v9; // eax
  int v10; // r8d

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, (int)bEmpty);
  v8 = v6;
  if ( v6 < 0 || (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_RETURN, v7) < 0 )
    return 0xFFFFFFFFLL;
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(this, ppszRE, bEmpty);
  if ( v9 >= 0 )
    goto LABEL_7;
  if ( this->m_LastError == REPARSE_ERROR_OK )
  {
    if ( **ppszRE != 41 )
    {
LABEL_9:
      this->m_LastError = REPARSE_ERROR_PAREN_EXPECTED;
      return 0xFFFFFFFFLL;
    }
    v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_NOP, v10);
    if ( v9 >= 0 )
    {
LABEL_7:
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v8)->symbol.nSymbol = v9;
      if ( **ppszRE == 41 )
      {
        ++*ppszRE;
        return (unsigned int)v8;
      }
      goto LABEL_9;
    }
  }
  return 0xFFFFFFFFLL;
}
