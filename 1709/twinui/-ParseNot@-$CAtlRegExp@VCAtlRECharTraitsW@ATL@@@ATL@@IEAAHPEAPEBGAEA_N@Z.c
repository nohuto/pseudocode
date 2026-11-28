/*
 * XREFs of ?ParseNot@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FBE54
 * Callers:
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC08C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800FA528 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800FA54C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AddMemInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800FA5A8 (-AddMemInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC08C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseNot(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  unsigned __int64 v5; // r15
  int v6; // r8d
  unsigned __int64 v7; // r12
  int v8; // r8d
  int v9; // eax
  int v10; // r8d
  unsigned __int64 v11; // r14
  int result; // eax
  int v13; // eax
  unsigned __int64 v14; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v15; // rbx
  int v16; // r8d
  int v17; // eax
  unsigned __int64 v18; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v19; // rbx
  int v20; // r8d
  int v21; // eax
  unsigned __int64 v22; // r12
  int v23; // r8d
  int v24; // eax
  unsigned __int64 v25; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v26; // rbx
  int v27; // r8d
  int v28; // eax
  unsigned __int64 v29; // rbp
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v30; // rbx
  int v31; // r8d
  int v32; // eax
  unsigned __int64 iElement; // [rsp+78h] [rbp+20h]

  v5 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(this, RE_STORE_CHARPOS, (int)bEmpty);
  v7 = (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddMemInstruction(this, RE_STORE_STACKPOS, v6);
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v8);
  v11 = v9;
  if ( v9 < 0 )
    return -1;
  v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GET_CHARPOS, v10);
  v14 = v13;
  if ( v13 < 0 )
    return -1;
  v15 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          v5);
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v14)->symbol.nSymbol = v15->symbol.nSymbol;
  v17 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GET_STACKPOS, v16);
  v18 = v17;
  if ( v17 < 0 )
    return -1;
  iElement = v7;
  v19 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          v7);
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v18)->symbol.nSymbol = v19->symbol.nSymbol;
  v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v20);
  v22 = v21;
  if ( v21 < 0 )
    return -1;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
  if ( result < 0 )
    return result;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v11)->symbol.nSymbol = result;
  v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GET_CHARPOS, v23);
  v25 = v24;
  if ( v24 < 0 )
    return -1;
  v26 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          v5);
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v25)->symbol.nSymbol = v26->symbol.nSymbol;
  v28 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_GET_STACKPOS, v27);
  v29 = v28;
  if ( v28 < 0 )
    return -1;
  v30 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          iElement);
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v29)->symbol.nSymbol = v30->symbol.nSymbol;
  v32 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_RETURN, v31);
  if ( v32 < 0 )
    return -1;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v22)->symbol.nSymbol = v32 + 1;
  return v5;
}
