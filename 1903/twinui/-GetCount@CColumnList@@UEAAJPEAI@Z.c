/*
 * XREFs of ?GetCount@CColumnList@@UEAAJPEAI@Z @ 0x1804141E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::GetCount(CColumnList *this, unsigned int *pcColumns)
{
  _DSA *m_hdsa; // r8
  unsigned int cItem; // eax

  m_hdsa = this->_dsaColInfo.m_hdsa;
  cItem = 0;
  if ( m_hdsa )
    cItem = m_hdsa->cItem;
  *pcColumns = cItem;
  return 0LL;
}
