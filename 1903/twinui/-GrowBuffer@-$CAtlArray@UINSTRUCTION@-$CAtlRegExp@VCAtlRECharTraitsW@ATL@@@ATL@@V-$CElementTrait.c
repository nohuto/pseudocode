/*
 * XREFs of ?GrowBuffer@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@AEAA_N_K@Z @ 0x1800C56CC
 * Callers:
 *     ?SetCount@?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QEAA_N_KH@Z @ 0x1800C7344 (-SetCount@-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C538C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

char __fastcall ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION>>::GrowBuffer(
        ATL::CAtlArray<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION,ATL::CElementTraits<ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION> > *this,
        size_t nNewSize)
{
  unsigned __int64 m_nMaxSize; // rdx
  size_t m_nGrowBy; // rcx
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v6; // rax
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v7; // rax
  ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *v8; // rsi
  errno_t v10; // eax

  m_nMaxSize = this->m_nMaxSize;
  if ( nNewSize <= m_nMaxSize )
    return 1;
  m_nGrowBy = this->m_nGrowBy;
  if ( !this->m_pData )
  {
    if ( m_nGrowBy > nNewSize )
      nNewSize = m_nGrowBy;
    v6 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *)calloc(nNewSize, 0x10uLL);
    this->m_pData = v6;
    if ( v6 )
      goto LABEL_15;
    return 0;
  }
  if ( !m_nGrowBy )
  {
    m_nGrowBy = m_nMaxSize >> 1;
    if ( nNewSize - m_nMaxSize > m_nMaxSize >> 1 )
      m_nGrowBy = nNewSize - m_nMaxSize;
  }
  if ( nNewSize < m_nMaxSize + m_nGrowBy )
    nNewSize = m_nMaxSize + m_nGrowBy;
  v7 = (ATL::CAtlRegExp<ATL::CAtlRECharTraitsW>::INSTRUCTION *)calloc(nNewSize, 0x10uLL);
  v8 = v7;
  if ( !v7 )
    return 0;
  v10 = memmove_s(v7, 16 * this->m_nSize, this->m_pData, 16 * this->m_nSize);
  ATL::AtlCrtErrorCheck(v10);
  free_0(this->m_pData);
  this->m_pData = v8;
LABEL_15:
  this->m_nMaxSize = nNewSize;
  return 1;
}
