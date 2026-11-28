/*
 * XREFs of ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C689C
 * Callers:
 *     ?ParseAbbrev@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C62B8 (-ParseAbbrev@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6330 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseSE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6FD4 (-ParseSE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800C7344 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  unsigned __int64 m_nSize_low; // r12
  unsigned int m_uNumGroups; // ebx
  const wchar_t *v8; // r14
  int v9; // r13d
  const wchar_t *v10; // rcx
  wchar_t v11; // dx
  int v12; // r8d
  unsigned int v13; // ebp
  int v14; // eax
  int v15; // eax
  int v16; // eax
  unsigned __int64 v17; // r14
  int result; // eax
  int v19; // r8d
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int64 v22; // r15
  bool v23; // zf
  int v24; // eax
  int v25; // r8d
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v31; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v32; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v33; // rax
  unsigned __int64 nSymbol; // rcx
  int v35; // r8d
  int v36; // eax
  int v37; // r8d
  unsigned __int64 v38; // r15
  int v39; // eax
  unsigned __int64 v40; // rsi
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v41; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v42; // rbx
  int v43; // r8d
  int v44; // eax
  unsigned __int64 m_nSize; // rbx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v46; // rax
  int v47; // [rsp+20h] [rbp-48h]
  unsigned int m_uRequiredMem; // [rsp+70h] [rbp+8h]
  int v49; // [rsp+70h] [rbp+8h]
  int v50; // [rsp+78h] [rbp+10h]
  int v51; // [rsp+88h] [rbp+20h]

  m_nSize_low = SLODWORD(this->m_Instructions.m_nSize);
  m_uNumGroups = this->m_uNumGroups;
  v8 = *ppszRE;
  m_uRequiredMem = this->m_uRequiredMem;
  v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
  if ( v9 < 0 )
    return v9;
  v10 = *ppszRE;
  v11 = **ppszRE;
  if ( v11 == 42 )
  {
    ++v10;
    v12 = 1;
    *ppszRE = v10;
    v11 = *v10;
  }
  else
  {
    v12 = 0;
  }
  if ( v12 )
  {
    if ( v11 == 63 )
    {
      v13 = 19;
      *ppszRE = v10 + 1;
    }
    else
    {
      v13 = 18;
    }
    goto LABEL_20;
  }
  if ( v11 == 43 )
  {
    ++v10;
    v14 = 1;
    *ppszRE = v10;
    v11 = *v10;
  }
  else
  {
    v14 = 0;
  }
  if ( v14 )
  {
    if ( v11 == 63 )
    {
      v13 = 10;
      *ppszRE = v10 + 1;
    }
    else
    {
      v13 = 9;
    }
    goto LABEL_20;
  }
  if ( v11 != 63 )
    return v9;
  *ppszRE = v10 + 1;
  if ( v10[1] == 63 )
  {
    v13 = 12;
    *ppszRE = v10 + 2;
LABEL_22:
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      &this->m_Instructions,
      m_nSize_low,
      v12);
    this->m_uRequiredMem = m_uRequiredMem;
    goto LABEL_23;
  }
  v13 = 11;
LABEL_20:
  if ( v13 - 18 <= 1 || v13 == 11 )
    goto LABEL_22;
LABEL_23:
  this->m_uNumGroups = m_uNumGroups;
  *ppszRE = v8;
  v15 = 529408;
  if ( !_bittest(&v15, v13) )
  {
    v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_MEMORY, v12);
    v17 = v24;
    if ( v24 < 0 )
      return -1;
    v50 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_STORE_CHARPOS, v25);
    if ( v50 < 0 )
      return -1;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_CHARPOS, v26) < 0 )
      return -1;
    v51 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v27);
    if ( v51 < 0 )
      return -1;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_CHARPOS, v28) < 0 )
      return -1;
    v47 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_MEMORY, v29);
    if ( v47 < 0 )
      return -1;
    v49 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v30);
    if ( v49 < 0 )
      return -1;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v17)->symbol.nSymbol = this->m_uRequiredMem;
    ++this->m_uRequiredMem;
    v31 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v17);
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v50)->symbol.nSymbol = v31->symbol.nSymbol;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v51)->symbol.nSymbol = v49 + 1;
    v32 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v17);
    v33 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
            &this->m_Instructions,
            v47);
    nSymbol = v32->symbol.nSymbol;
    *bEmpty = 0;
    v33->symbol.nSymbol = nSymbol;
    result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
    if ( result < 0 )
      return result;
    if ( *bEmpty )
    {
      if ( v13 == 18 || v13 == 9 )
        goto LABEL_49;
    }
    else if ( v13 == 9 )
    {
LABEL_53:
      ++*ppszRE;
      v36 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_RET_NOMATCH, v35);
      v38 = v36;
      if ( v36 < 0 )
        return -1;
      v39 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_STORE_CHARPOS, v37);
      v40 = v39;
      if ( v39 < 0 )
        return -1;
      v41 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              &this->m_Instructions,
              v17);
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v38)->symbol.nSymbol = v41->symbol.nSymbol;
      v42 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              &this->m_Instructions,
              v17);
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v40)->symbol.nSymbol = v42->symbol.nSymbol;
      if ( v13 != 11 )
      {
        v44 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v43);
        if ( v44 < 0 )
          return -1;
        ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
          &this->m_Instructions,
          v44)->symbol.nSymbol = v17;
      }
      m_nSize = this->m_Instructions.m_nSize;
      v46 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
              &this->m_Instructions,
              v49);
      v23 = v13 == 9;
      v46->symbol.nSymbol = m_nSize;
      goto LABEL_59;
    }
    *bEmpty = 1;
    goto LABEL_53;
  }
  v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v12);
  v17 = v16;
  if ( v16 < 0 )
    return -1;
  *bEmpty = 0;
  result = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseSE(this, ppszRE, bEmpty);
  if ( result < 0 )
    return result;
  if ( *bEmpty && (v13 == 19 || v13 == 10) )
  {
LABEL_49:
    this->m_LastError = REPARSE_ERROR_EMPTY_REPEATOP;
    return -1;
  }
  *bEmpty = 1;
  v20 = 2LL;
  do
  {
    ++*ppszRE;
    --v20;
  }
  while ( v20 );
  if ( v13 == 19 || v13 == 10 )
  {
    v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v19);
    v22 = v21;
    if ( v21 >= 0 )
    {
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v17)->symbol.nSymbol = v21 + 1;
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v22)->symbol.nSymbol = v17;
      goto LABEL_37;
    }
    return -1;
  }
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v17)->symbol.nSymbol = result + 1;
LABEL_37:
  v23 = v13 == 10;
LABEL_59:
  if ( v23 )
    LODWORD(v17) = v9;
  return v17;
}
