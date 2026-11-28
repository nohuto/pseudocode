/*
 * XREFs of ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BBD40
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18042D190 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x18042EAA0 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ClearGroupsFromListView(CListViewHost *this)
{
  struct _DSA *v2; // rcx

  if ( (*((_DWORD *)this + 214) & 0x200) != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 110) + 872LL))(*((_QWORD *)this + 110));
  v2 = (struct _DSA *)*((_QWORD *)this + 22);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
    *((_QWORD *)this + 22) = 0LL;
  }
}
