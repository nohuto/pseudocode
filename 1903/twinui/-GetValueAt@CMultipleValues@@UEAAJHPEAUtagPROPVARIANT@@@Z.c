/*
 * XREFs of ?GetValueAt@CMultipleValues@@UEAAJHPEAUtagPROPVARIANT@@@Z @ 0x180317E00
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18031DD0C (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::GetValueAt(CMultipleValues *this, int iIndex, tagPROPVARIANT *ppropvarOut)
{
  int v6; // ebx
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray(this);
  if ( v6 >= 0 )
  {
    v6 = -2147467259;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(this->_dsaValues.m_hdsa, iIndex);
    if ( ItemPtr )
      return (unsigned int)PropVariantCopy(ppropvarOut, ItemPtr);
  }
  return (unsigned int)v6;
}
