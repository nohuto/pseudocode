/*
 * XREFs of ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800408A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180035530 (DSA_GetItem.c)
 */

__int64 __fastcall CBandIDArray::GetAt(CBandIDArray *this, int iBand, ZBID *pzbid)
{
  return DSA_GetItem(this->_dsaZBIDs.m_hdsa, iBand, pzbid) == 0 ? 0x80004005 : 0;
}
