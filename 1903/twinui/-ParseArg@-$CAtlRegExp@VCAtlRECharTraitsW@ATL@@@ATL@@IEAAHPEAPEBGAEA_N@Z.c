/*
 * XREFs of ?ParseArg@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6508
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6F44 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseArg(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  int v6; // eax
  unsigned __int64 v7; // rbp
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION> > *p_m_Instructions; // rsi
  int v9; // r8d
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  int v13; // r8d
  unsigned __int64 v14; // r13
  int v15; // eax
  unsigned __int64 v16; // r15
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v17; // rbx
  int v18; // r8d
  int v19; // eax
  int v20; // r8d
  int v21; // r8d
  int v22; // eax
  unsigned __int64 v23; // rdi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v24; // rbx
  unsigned __int64 iElement; // [rsp+68h] [rbp+20h]

  v6 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_GROUP, (int)bEmpty);
  v7 = v6;
  if ( v6 < 0 )
    return 0xFFFFFFFFLL;
  p_m_Instructions = &this->m_Instructions;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v6)->symbol.nSymbol = this->m_uNumGroups;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GROUP_START, v9);
  if ( v10 < 0 )
    return 0xFFFFFFFFLL;
  iElement = v10;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v10)->symbol.nSymbol = this->m_uNumGroups;
  ++this->m_uNumGroups;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v11);
  v14 = v12;
  if ( v12 < 0 )
    return 0xFFFFFFFFLL;
  v15 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_GROUP, v13);
  v16 = v15;
  if ( v15 < 0 )
    return 0xFFFFFFFFLL;
  v17 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          v7);
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v16)->symbol.nSymbol = v17->symbol.nSymbol;
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_RETURN, v18) < 0 )
    return 0xFFFFFFFFLL;
  v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(this, ppszRE, bEmpty);
  if ( v19 < 0 )
  {
    if ( this->m_LastError )
      return 0xFFFFFFFFLL;
    if ( **ppszRE != 125 )
    {
LABEL_13:
      this->m_LastError = REPARSE_ERROR_BRACE_EXPECTED;
      return 0xFFFFFFFFLL;
    }
    v19 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_NOP, v20);
    if ( v19 < 0 )
      return 0xFFFFFFFFLL;
  }
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v14)->symbol.nSymbol = v19;
  if ( **ppszRE != 125 )
    goto LABEL_13;
  ++*ppszRE;
  v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GROUP_END, v21);
  v23 = v22;
  if ( v22 >= 0 )
  {
    v24 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            p_m_Instructions,
            iElement);
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      p_m_Instructions,
      v23)->symbol.nSymbol = v24->symbol.nSymbol;
    return (unsigned int)v7;
  }
  return 0xFFFFFFFFLL;
}
