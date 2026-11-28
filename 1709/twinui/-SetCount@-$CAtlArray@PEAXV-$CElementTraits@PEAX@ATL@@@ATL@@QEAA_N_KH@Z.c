/*
 * XREFs of ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800FC36C
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800FAA14 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800FC2A4 (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     free_0 @ 0x1800EEB4E (free_0.c)
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1800FA7B4 (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(
        ATL::CAtlArray<void *,ATL::CElementTraits<void *> > *this,
        size_t nNewSize)
{
  void **m_pData; // rcx
  char result; // al

  if ( nNewSize )
  {
    if ( nNewSize > this->m_nMaxSize )
    {
      result = ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(this, nNewSize);
      if ( !result )
        return result;
      this->m_nSize = nNewSize;
    }
    else
    {
      this->m_nSize = nNewSize;
    }
  }
  else
  {
    m_pData = this->m_pData;
    if ( m_pData )
    {
      free_0(m_pData);
      this->m_pData = 0LL;
    }
    this->m_nSize = 0LL;
    this->m_nMaxSize = 0LL;
  }
  return 1;
}
