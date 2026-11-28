/*
 * XREFs of ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800FC2A4
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800FAB5C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800FC36C (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *this,
        void *p,
        int a3)
{
  unsigned __int64 m_nTos; // rax

  if ( this->m_stack.m_nSize > (unsigned int)++this->m_nTos
    || ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(&this->m_stack, 2 * this->m_nTos + 2, a3) )
  {
    m_nTos = this->m_nTos;
    if ( m_nTos >= this->m_stack.m_nSize )
      ATL::AtlThrowImpl(-2147024809);
    this->m_stack.m_pData[m_nTos] = p;
    return 1LL;
  }
  else
  {
    --this->m_nTos;
    return 0LL;
  }
}
