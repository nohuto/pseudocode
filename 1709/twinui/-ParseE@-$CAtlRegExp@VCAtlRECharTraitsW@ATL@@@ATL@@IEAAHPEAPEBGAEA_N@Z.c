/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB9A0
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB3F8 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB46C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800FA528 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800FA54C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC08C (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800FC3C8 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  unsigned __int64 m_nSize_low; // r12
  unsigned int m_uNumGroups; // ebx
  const wchar_t *v8; // r14
  int result; // eax
  int v10; // r8d
  int v11; // r13d
  const wchar_t *v12; // rax
  const wchar_t *v13; // rax
  unsigned int v14; // ebp
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // r14
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 v23; // r15
  bool v24; // zf
  int v25; // eax
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  int v31; // r8d
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v32; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v33; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v34; // rax
  unsigned __int64 nSymbol; // rcx
  int v36; // r8d
  int v37; // eax
  int v38; // r8d
  unsigned __int64 v39; // r15
  int v40; // eax
  unsigned __int64 v41; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v42; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v43; // rbx
  int v44; // r8d
  int v45; // eax
  unsigned __int64 m_nSize; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v47; // rax
  int v48; // [rsp+20h] [rbp-48h]
  unsigned int m_uRequiredMem; // [rsp+70h] [rbp+8h]
  int v50; // [rsp+70h] [rbp+8h]
  int v51; // [rsp+78h] [rbp+10h]
  int v52; // [rsp+88h] [rbp+20h]

  m_nSize_low = SLODWORD(this->m_Instructions.m_nSize);
  m_uNumGroups = this->m_uNumGroups;
  v8 = *ppszRE;
  m_uRequiredMem = this->m_uRequiredMem;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
  v11 = result;
  if ( result < 0 )
    return result;
  v12 = *ppszRE;
  if ( **ppszRE == 42 )
  {
    v13 = v12 + 1;
    *ppszRE = v13;
    if ( *v13 == 63 )
    {
      v14 = 19;
      *ppszRE = v13 + 1;
    }
    else
    {
      v14 = 18;
    }
  }
  else if ( *v12 == 43 )
  {
    v15 = v12 + 1;
    *ppszRE = v15;
    if ( *v15 == 63 )
    {
      v14 = 10;
      *ppszRE = v15 + 1;
    }
    else
    {
      v14 = 9;
    }
  }
  else
  {
    if ( *v12 != 63 )
      return v11;
    v16 = v12 + 1;
    *ppszRE = v16;
    if ( *v16 == 63 )
    {
      v14 = 12;
      *ppszRE = v16 + 1;
LABEL_16:
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
        &this->m_Instructions,
        m_nSize_low,
        v10);
      this->m_uRequiredMem = m_uRequiredMem;
      goto LABEL_17;
    }
    v14 = 11;
  }
  if ( v14 - 18 <= 1 || v14 == 11 )
    goto LABEL_16;
LABEL_17:
  this->m_uNumGroups = m_uNumGroups;
  *ppszRE = v8;
  v17 = 529408;
  if ( !_bittest(&v17, v14) )
  {
    v25 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_MEMORY, v10);
    v19 = v25;
    if ( v25 < 0 )
      return -1;
    v51 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_STORE_CHARPOS, v26);
    if ( v51 < 0 )
      return -1;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_CHARPOS, v27) < 0 )
      return -1;
    v52 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v28);
    if ( v52 < 0 )
      return -1;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_CHARPOS, v29) < 0 )
      return -1;
    v48 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_MEMORY, v30);
    if ( v48 < 0 )
      return -1;
    v50 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v31);
    if ( v50 < 0 )
      return -1;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v19)->symbol.nSymbol = this->m_uRequiredMem;
    ++this->m_uRequiredMem;
    v32 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v19);
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v51)->symbol.nSymbol = v32->symbol.nSymbol;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v52)->symbol.nSymbol = v50 + 1;
    v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v19);
    v34 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v48);
    nSymbol = v33->symbol.nSymbol;
    *bEmpty = 0;
    v34->symbol.nSymbol = nSymbol;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
    if ( result < 0 )
      return result;
    if ( *bEmpty )
    {
      if ( v14 == 18 || v14 == 9 )
        goto LABEL_24;
    }
    else if ( v14 == 9 )
    {
      goto LABEL_47;
    }
    *bEmpty = 1;
LABEL_47:
    ++*ppszRE;
    v37 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_RET_NOMATCH, v36);
    v39 = v37;
    if ( v37 < 0 )
      return -1;
    v40 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_STORE_CHARPOS, v38);
    v41 = v40;
    if ( v40 < 0 )
      return -1;
    v42 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v19);
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v39)->symbol.nSymbol = v42->symbol.nSymbol;
    v43 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v19);
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v41)->symbol.nSymbol = v43->symbol.nSymbol;
    if ( v14 != 11 )
    {
      v45 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v44);
      if ( v45 < 0 )
        return -1;
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v45)->symbol.nSymbol = v19;
    }
    m_nSize = this->m_Instructions.m_nSize;
    v47 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v50);
    v24 = v14 == 9;
    v47->symbol.nSymbol = m_nSize;
LABEL_53:
    if ( v24 )
      LODWORD(v19) = v11;
    return v19;
  }
  v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v10);
  v19 = v18;
  if ( v18 < 0 )
    return -1;
  *bEmpty = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
  if ( result >= 0 )
  {
    if ( *bEmpty && (v14 == 19 || v14 == 10) )
    {
LABEL_24:
      this->m_LastError = REPARSE_ERROR_EMPTY_REPEATOP;
      return -1;
    }
    *bEmpty = 1;
    v21 = 2LL;
    do
    {
      ++*ppszRE;
      --v21;
    }
    while ( v21 );
    if ( v14 == 19 || v14 == 10 )
    {
      v22 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v20);
      v23 = v22;
      if ( v22 < 0 )
        return -1;
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v19)->symbol.nSymbol = v22 + 1;
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v23)->symbol.nSymbol = v19;
    }
    else
    {
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v19)->symbol.nSymbol = result + 1;
    }
    v24 = v14 == 10;
    goto LABEL_53;
  }
  return result;
}
