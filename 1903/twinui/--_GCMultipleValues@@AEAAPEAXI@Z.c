/*
 * XREFs of ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180313D0C
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18031B2C0 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x180111898 (DllRelease.c)
 *     DSA_DestroyCallback @ 0x180420F50 (DSA_DestroyCallback.c)
 */

CMultipleValues *__fastcall CMultipleValues::`scalar deleting destructor'(CMultipleValues *this)
{
  _DSA *m_hdsa; // rcx

  this->lpVtbl = (CMultipleValues_vtbl *)CMultipleValues::`vftable';
  m_hdsa = this->_dsaValues.m_hdsa;
  if ( m_hdsa )
  {
    g_pfn_DSA_DestroyCallback(m_hdsa, (int (__fastcall *)(void *, void *))CMultipleValues::s_ClearPropVariant, 0LL);
    this->_dsaValues.m_hdsa = 0LL;
  }
  PropVariantClear(&this->_propvarFull);
  DllRelease();
  operator delete(this);
  return this;
}
