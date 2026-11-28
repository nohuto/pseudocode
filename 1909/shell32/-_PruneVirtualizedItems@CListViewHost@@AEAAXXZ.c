/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x18000A828
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18000A6B0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040AE50 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800623D0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  _QWORD *ItemPtr; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), i);
    if ( *ItemPtr )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*ItemPtr + 56LL))(*ItemPtr) )
        CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
    }
  }
}
