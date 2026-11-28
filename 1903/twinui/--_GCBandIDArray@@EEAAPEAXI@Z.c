/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x18001E910
 * Callers:
 *     <none>
 * Callees:
 *     DSA_Destroy @ 0x18002FEE0 (DSA_Destroy.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  _DSA *m_hdsa; // rcx

  this->__vftable = (CBandIDArray_vtbl *)CBandIDArray::`vftable';
  m_hdsa = this->_dsaZBIDs.m_hdsa;
  if ( m_hdsa )
  {
    DSA_Destroy(m_hdsa);
    this->_dsaZBIDs.m_hdsa = 0LL;
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
