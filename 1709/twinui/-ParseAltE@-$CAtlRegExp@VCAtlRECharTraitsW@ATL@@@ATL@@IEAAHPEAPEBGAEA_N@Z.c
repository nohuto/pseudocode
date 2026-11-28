/*
 * XREFs of ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB46C
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB46C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FC018 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800FA528 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800FA54C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB46C (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB9A0 (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800FC3C8 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t **ppszRE,
        bool *bEmpty)
{
  int v5; // r8d
  int v7; // eax
  int v8; // r8d
  int v9; // r8d
  int v10; // ebx
  int v11; // r8d
  int v12; // eax
  int v13; // r8d
  const wchar_t **v14; // rbx
  wchar_t **v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  unsigned int m_uNumGroups; // [rsp+20h] [rbp-38h]
  unsigned int m_uRequiredMem; // [rsp+24h] [rbp-34h]
  int v21; // [rsp+28h] [rbp-30h]
  int v22; // [rsp+2Ch] [rbp-2Ch]
  int v23; // [rsp+30h] [rbp-28h]
  wchar_t *v24; // [rsp+38h] [rbp-20h]
  bool bEmptyAltE; // [rsp+60h] [rbp+8h] BYREF
  wchar_t **v26; // [rsp+68h] [rbp+10h]
  int m_nSize; // [rsp+78h] [rbp+20h]

  v26 = ppszRE;
  v24 = *ppszRE;
  m_nSize = this->m_Instructions.m_nSize;
  m_uNumGroups = this->m_uNumGroups;
  m_uRequiredMem = this->m_uRequiredMem;
  v23 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_CHARPOS, (int)bEmpty);
  if ( v23 < 0 )
    return -1;
  v7 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v5);
  if ( v7 < 0 )
    return -1;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v7)->symbol.nSymbol = v23 + 4;
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_CHARPOS, v8) < 0 )
    return -1;
  v21 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v9);
  if ( v21 < 0 )
    return -1;
  v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(this, (const wchar_t **)v26, bEmpty);
  if ( v10 < 0 )
    goto LABEL_7;
  v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v11);
  v22 = v12;
  if ( v12 < 0 )
    return -1;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v21)->symbol.nSymbol = v12 + 1;
  v14 = (const wchar_t **)v26;
  if ( **v26 == 124 )
  {
    v15 = v26;
    ++*v26;
    v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(this, (const wchar_t **)v15, &bEmptyAltE);
    v17 = this->m_Instructions.m_nSize;
    LODWORD(v26) = v16;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v22)->symbol.nSymbol = v17;
    v18 = (int)v26;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v21)->symbol.nSymbol = v18;
    v10 = (int)v26;
    if ( (int)v26 < 0 )
    {
LABEL_7:
      if ( this->m_LastError == REPARSE_ERROR_OK )
      {
        ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
          &this->m_Instructions,
          m_nSize,
          v11);
        this->m_uNumGroups = m_uNumGroups;
        this->m_uRequiredMem = m_uRequiredMem;
        return v10;
      }
      return -1;
    }
    *bEmpty |= bEmptyAltE;
    return v23;
  }
  else
  {
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
      &this->m_Instructions,
      m_nSize,
      v13);
    this->m_uNumGroups = m_uNumGroups;
    this->m_uRequiredMem = m_uRequiredMem;
    *v14 = v24;
    return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(this, v14, bEmpty);
  }
}
