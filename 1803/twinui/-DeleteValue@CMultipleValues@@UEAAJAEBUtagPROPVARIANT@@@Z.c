/*
 * XREFs of ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18028E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x180291720 (-HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z.c)
 *     DSA_DeleteItem @ 0x1803BBCE0 (DSA_DeleteItem.c)
 *     DSA_GetItemPtr @ 0x1803BBE80 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CMultipleValues::DeleteValue(HDSA *this, const struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  unsigned int HasValue; // edi
  PROPVARIANT *ItemPtr; // rax
  int i; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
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
  if ( HasValue != 1 )
    return HasValue;
  return v3;
}
