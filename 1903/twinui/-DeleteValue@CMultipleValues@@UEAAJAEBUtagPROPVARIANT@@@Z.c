/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1803151B0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180047DD0 (DSA_GetItemPtr.c)
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180318810 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_DeleteItem @ 0x180420EE0 (DSA_DeleteItem.c)
 */

__int64 __fastcall CMultipleValues::DeleteValue(CMultipleValues *this, const tagPROPVARIANT *propvar)
{
  unsigned int v3; // ebx
  unsigned int HasValue; // edi
  PROPVARIANT *ItemPtr; // rax
  int iIndex; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  HasValue = CMultipleValues::HasValue(this, propvar, &iIndex);
  if ( !HasValue )
  {
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(this->_dsaValues.m_hdsa, iIndex);
    if ( ItemPtr )
    {
      PropVariantClear(ItemPtr);
      if ( g_pfn_DSA_DeleteItem(this->_dsaValues.m_hdsa, iIndex) )
      {
        this->_fDirty = 1;
        HasValue = 0;
      }
    }
  }
  if ( HasValue != 1 )
    return HasValue;
  return v3;
}
