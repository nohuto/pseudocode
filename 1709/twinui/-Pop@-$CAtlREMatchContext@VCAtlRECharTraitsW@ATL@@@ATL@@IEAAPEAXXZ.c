/*
 * XREFs of ?Pop@?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@ATL@@IEAAPEAXXZ @ 0x1800FC268
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PEAPEBG@Z @ 0x1800FAB5C (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QEAAHPEBGPEAV-$CAtlREMatchContext@VCAtlRECharT.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800FA628 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

void *__fastcall ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW>::Pop(
        ATL::CAtlREMatchContext<ATL::CAtlRECharTraitsW> *this)
{
  unsigned __int64 m_nTos; // rcx
  void *result; // rax

  m_nTos = this->m_nTos;
  if ( !m_nTos )
    return 0LL;
  if ( m_nTos >= this->m_stack.m_nSize )
    ATL::AtlThrowImpl(-2147024809);
  result = this->m_stack.m_pData[m_nTos];
  this->m_nTos = m_nTos - 1;
  return result;
}
