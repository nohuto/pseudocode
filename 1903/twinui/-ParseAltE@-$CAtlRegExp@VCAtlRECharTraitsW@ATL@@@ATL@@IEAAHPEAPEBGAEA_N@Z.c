/*
 * XREFs of ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6330
 * Callers:
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6330 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6F44 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseAltE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6330 (-ParseAltE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?ParseE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C689C (-ParseE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800C7344 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

int __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        const wchar_t **ppszRE,
        bool *bEmpty)
{
  unsigned __int64 m_nSize_low; // r15
  unsigned int m_uNumGroups; // r12d
  unsigned int m_uRequiredMem; // r13d
  int v9; // r8d
  int v10; // eax
  int v11; // r8d
  int v12; // r8d
  int v13; // ebx
  int v14; // r8d
  int result; // eax
  int v16; // eax
  int v17; // r8d
  int v18; // eax
  unsigned __int64 m_nSize; // rbx
  unsigned __int64 v20; // r14
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v21; // rax
  unsigned __int64 v22; // rdx
  int v23; // r8d
  int v24; // [rsp+20h] [rbp-48h]
  const wchar_t *v25; // [rsp+28h] [rbp-40h]
  bool bEmptyAltE; // [rsp+70h] [rbp+8h] BYREF
  int v27; // [rsp+78h] [rbp+10h]
  int v28; // [rsp+88h] [rbp+20h]

  m_nSize_low = SLODWORD(this->m_Instructions.m_nSize);
  m_uNumGroups = this->m_uNumGroups;
  m_uRequiredMem = this->m_uRequiredMem;
  v25 = *ppszRE;
  v24 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_PUSH_CHARPOS, (int)bEmpty);
  if ( v24 >= 0 )
  {
    v10 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v9);
    if ( v10 >= 0 )
    {
      ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
        &this->m_Instructions,
        v10)->symbol.nSymbol = v24 + 4;
      if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_POP_CHARPOS, v11) >= 0 )
      {
        v27 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v12);
        if ( v27 >= 0 )
        {
          v13 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(this, ppszRE, bEmpty);
          if ( v13 >= 0 )
          {
            v16 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_JMP, v14);
            v28 = v16;
            if ( v16 >= 0 )
            {
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                &this->m_Instructions,
                v27)->symbol.nSymbol = v16 + 1;
              if ( **ppszRE != 124 )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  &this->m_Instructions,
                  m_nSize_low,
                  v17);
                this->m_uNumGroups = m_uNumGroups;
                this->m_uRequiredMem = m_uRequiredMem;
                *ppszRE = v25;
                return ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseE(this, ppszRE, bEmpty);
              }
              ++*ppszRE;
              v18 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseAltE(this, ppszRE, &bEmptyAltE);
              m_nSize = this->m_Instructions.m_nSize;
              v20 = v18;
              v21 = ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                      &this->m_Instructions,
                      v28);
              v22 = v27;
              v21->symbol.nSymbol = m_nSize;
              ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
                &this->m_Instructions,
                v22)->symbol.nSymbol = v20;
              if ( (v20 & 0x80000000) == 0LL )
              {
                *bEmpty |= bEmptyAltE;
                return v24;
              }
              if ( this->m_LastError == REPARSE_ERROR_OK )
              {
                ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
                  &this->m_Instructions,
                  m_nSize_low,
                  v23);
                result = v20;
                this->m_uNumGroups = m_uNumGroups;
                this->m_uRequiredMem = m_uRequiredMem;
                return result;
              }
            }
          }
          else if ( this->m_LastError == REPARSE_ERROR_OK )
          {
            ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
              &this->m_Instructions,
              m_nSize_low,
              v14);
            result = v13;
            this->m_uNumGroups = m_uNumGroups;
            this->m_uRequiredMem = m_uRequiredMem;
            return result;
          }
        }
      }
    }
  }
  return -1;
}
