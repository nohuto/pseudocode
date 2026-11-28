/*
 * XREFs of ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C72E4
 * Callers:
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x1800C5884 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C720C (-Push@-$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z.c)
 * Callees:
 *     free_0 @ 0x1800AE8E3 (free_0.c)
 *     ?GrowBuffer@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z @ 0x1800C55EC (-GrowBuffer@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@AEAA_N_K@Z.c)
 */

char __fastcall ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(
        ATL::CAtlArray<void *,ATL::CElementTraits<void *> > *this,
        size_t nNewSize)
{
  unsigned __int64 v2; // rbx
  char result; // al

  v2 = 0LL;
  if ( !nNewSize )
  {
    if ( this->m_pData )
    {
      free_0(this->m_pData);
      this->m_pData = 0LL;
    }
    this->m_nMaxSize = 0LL;
    goto LABEL_8;
  }
  if ( nNewSize <= this->m_nMaxSize
    || (result = ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::GrowBuffer(this, nNewSize)) != 0 )
  {
    v2 = nNewSize;
LABEL_8:
    this->m_nSize = v2;
    return 1;
  }
  return result;
}
