/*
 * XREFs of ?GetCount@CBandIDArray@@UEAAJPEAH@Z @ 0x180038000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandIDArray::GetCount(CBandIDArray *this, int *pcBands)
{
  _DSA *m_hdsa; // r8
  int cItem; // eax

  m_hdsa = this->_dsaZBIDs.m_hdsa;
  cItem = 0;
  if ( m_hdsa )
    cItem = m_hdsa->cItem;
  *pcBands = cItem;
  return 0LL;
}
