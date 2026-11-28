/*
 * XREFs of ?ParseCharSet@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGH@Z @ 0x1800FB8C4
 * Callers:
 *     ?ParseCharClass@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800FB7C0 (-ParseCharClass@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 * Callees:
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800FA528 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800FA54C (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?ParseCharItem@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z @ 0x1800FB840 (-ParseCharItem@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGPEAG1@Z.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharSet(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t **ppszRE,
        int bNot)
{
  int v5; // eax
  unsigned __int64 v6; // rbp
  int v8; // r8d
  int v9; // eax
  int v10; // r8d
  unsigned __int64 v11; // r15
  int v12; // eax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  wchar_t v16; // cx
  unsigned __int64 m_nSize; // rbx
  wchar_t chStart; // [rsp+70h] [rbp+18h] BYREF
  wchar_t chEnd; // [rsp+78h] [rbp+20h] BYREF

  v5 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(
         this,
         (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::REInstructionType)((bNot != 0) + 7),
         -bNot);
  v6 = v5;
  if ( v5 < 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    v16 = **ppszRE;
    if ( !v16 || v16 == 93 )
      break;
    if ( (unsigned int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseCharItem(this, ppszRE, &chStart, &chEnd) )
      return 0xFFFFFFFFLL;
    v9 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_NOP, v8);
    v11 = v9;
    if ( v9 < 0 )
      return 0xFFFFFFFFLL;
    v12 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_NOP, v10);
    v13 = v12;
    if ( v12 < 0 )
      return 0xFFFFFFFFLL;
    v14 = chStart;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v11)->symbol.nSymbol = v14;
    v15 = chEnd;
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v13)->symbol.nSymbol = v15;
  }
  m_nSize = this->m_Instructions.m_nSize;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
    &this->m_Instructions,
    v6)->symbol.nSymbol = m_nSize;
  return (unsigned int)v6;
}
