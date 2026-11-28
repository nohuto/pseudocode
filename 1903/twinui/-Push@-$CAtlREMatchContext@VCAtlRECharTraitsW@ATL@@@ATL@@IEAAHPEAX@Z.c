/*
 * XREFs of ?Push@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAHPEAX@Z @ 0x1800C720C
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800C59E8 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800C53D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?SetCount@?$CAtlArray@PEAXV?$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z @ 0x1800C72E4 (-SetCount@-$CAtlArray@PEAXV-$CElementTraits@PEAX@ATL@@@ATL@@QEAA_N_KH@Z.c)
 */

__int64 __fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Push(
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *this,
        void *p,
        int a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 m_nTos; // rcx

  v5 = this->m_nTos + 1;
  v6 = (unsigned int)(LODWORD(this->m_nTos) + 1);
  this->m_nTos = v5;
  if ( this->m_stack.m_nSize > v6
    || ATL::CAtlArray<void *,ATL::CElementTraits<void *>>::SetCount(&this->m_stack, 2 * v5 + 2, a3) )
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
