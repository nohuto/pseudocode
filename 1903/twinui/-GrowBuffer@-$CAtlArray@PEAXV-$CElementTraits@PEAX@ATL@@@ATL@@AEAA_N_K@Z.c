/*
 * XREFs of ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1800C55EC
 * Callers:
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C72E4 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x1800C538C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(
        ATL::CAtlArray<void *,ATL::CElementTraits<void *> > *this,
        size_t nNewSize)
{
  unsigned __int64 m_nMaxSize; // rdx
  size_t m_nGrowBy; // rcx
  void **v6; // rax
  void **v7; // rax
  void **v8; // rsi
  errno_t v10; // eax

  m_nMaxSize = this->m_nMaxSize;
  if ( nNewSize <= m_nMaxSize )
    return 1;
  m_nGrowBy = this->m_nGrowBy;
  if ( !this->m_pData )
  {
    if ( m_nGrowBy > nNewSize )
      nNewSize = m_nGrowBy;
    v6 = (void **)calloc(nNewSize, 8uLL);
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
  v7 = (void **)calloc(nNewSize, 8uLL);
  v8 = v7;
  if ( !v7 )
    return 0;
  v10 = memmove_s(v7, 8 * this->m_nSize, this->m_pData, 8 * this->m_nSize);
  ATL::AtlCrtErrorCheck(v10);
  free_0(this->m_pData);
  this->m_pData = v8;
LABEL_15:
  this->m_nMaxSize = nNewSize;
  return 1;
}
