/*
 * XREFs of ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAA?AW4REParseError@2@PEBGH@Z @ 0x1800C614C
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C5884 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     malloc_0 @ 0x1800AE8EF (malloc_0.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAAAEAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@_K@Z @ 0x1800C52BC (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AddInstruction@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z @ 0x1800C52E8 (-AddInstruction@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHW4REInstructionType@12@@Z.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C538C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?ParseRE@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z @ 0x1800C6F44 (-ParseRE@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAPEBGAEA_N@Z.c)
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800C7344 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 */

__int64 __fastcall ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::Parse(
        ATL::CAtlRegExp<ATL::CAtlRECharTraitsW> *this,
        wchar_t *szRE,
        int bCaseSensitive)
{
  int v7; // r8d
  wchar_t *v8; // rdi
  __int64 v9; // rax
  size_t v10; // rbp
  wchar_t *v11; // rax
  errno_t v12; // eax
  errno_t v13; // eax
  int v14; // eax
  int v15; // r8d
  unsigned __int64 v16; // rbp
  int v17; // r8d
  bool bEmpty; // [rsp+58h] [rbp+10h] BYREF
  const wchar_t *sz; // [rsp+68h] [rbp+20h] BYREF

  if ( !szRE )
    return 10LL;
  ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::SetCount(
    &this->m_Instructions,
    0LL,
    bCaseSensitive);
  *(_QWORD *)&this->m_uNumGroups = 0LL;
  v8 = szRE;
  this->m_LastError = REPARSE_ERROR_OK;
  this->m_bCaseSensitive = bCaseSensitive;
  if ( !bCaseSensitive )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( szRE[v9] );
    v10 = 2 * (int)v9 + 2;
    v11 = (wchar_t *)malloc_0(v10);
    v8 = v11;
    if ( !v11 )
      return 1LL;
    v12 = memcpy_s(v11, v10, szRE, v10);
    ATL::AtlCrtErrorCheck(v12);
    v13 = _wcslwr_s(v8, (int)(v10 >> 1));
    ATL::AtlCrtErrorCheck(v13);
  }
  sz = v8;
  v14 = ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_CALL, v7);
  v16 = v14;
  if ( v14 < 0 )
    return 1LL;
  if ( *sz != 94 )
  {
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_ADVANCE, v15) >= 0 )
      goto LABEL_13;
    return 1LL;
  }
  if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_FAIL, v15) < 0 )
    return 1LL;
  ++sz;
LABEL_13:
  bEmpty = 1;
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::ParseRE(this, &sz, &bEmpty);
  if ( this->m_LastError == REPARSE_ERROR_OK )
  {
    ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::operator[](
      &this->m_Instructions,
      v16)->symbol.nSymbol = 2LL;
    if ( (int)ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::AddInstruction(this, RE_MATCH, v17) < 0 )
      return 1LL;
  }
  if ( v8 != szRE )
    free_0(v8);
  return (unsigned int)this->m_LastError;
}
