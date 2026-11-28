/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801D0740
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x1801D0680 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1801DB550 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x1801DB740 (DSA_DeleteItem.c)
 */

__int64 __fastcall CMultipleValues::DeleteValue(HDSA *this, const struct tagPROPVARIANT *a2)
{
  unsigned int HasValue; // ebx
  PROPVARIANT *ItemPtr; // rax
  int i; // [rsp+40h] [rbp+18h] BYREF

  HasValue = CMultipleValues::HasValue((CMultipleValues *)this, a2, &i);
  if ( !HasValue )
  {
    HasValue = -2147467259;
    ItemPtr = (PROPVARIANT *)g_pfn_DSA_GetItemPtr(this[7], i);
    if ( ItemPtr )
    {
      PropVariantClear(ItemPtr);
      if ( g_pfn_DSA_DeleteItem(this[7], i) )
      {
        *((_BYTE *)this + 64) = 1;
        HasValue = 0;
      }
    }
  }
  if ( HasValue == 1 )
    return 0;
  return HasValue;
}
