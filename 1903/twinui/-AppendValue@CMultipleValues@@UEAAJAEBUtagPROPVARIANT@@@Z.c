/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180313DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1803191F0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18031DD0C (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

HRESULT __fastcall CMultipleValues::AppendValue(CMultipleValues *this, const tagPROPVARIANT *propvar)
{
  HRESULT result; // eax
  int cItem; // edx
  _DSA *m_hdsa; // rax

  result = CMultipleValues::_EnsureIndividualValuesArray(this);
  cItem = 0;
  if ( result >= 0 )
  {
    m_hdsa = this->_dsaValues.m_hdsa;
    if ( m_hdsa )
      cItem = m_hdsa->cItem;
    return CMultipleValues::InsertValue(this, cItem, propvar);
  }
  return result;
}
