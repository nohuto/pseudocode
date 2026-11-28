/*
 * XREFs of ??1?$CDPAItemIdList@U_ITEMID_CHILD@@@@QEAA@XZ @ 0x180340014
 * Callers:
 *     _CPublishedItemsFolder::GetRealLocations_::_1_::dtor$0 @ 0x180341693 (_CPublishedItemsFolder--GetRealLocations_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPAItemIdList<_ITEMID_CHILD>::~CDPAItemIdList<_ITEMID_CHILD>(struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
