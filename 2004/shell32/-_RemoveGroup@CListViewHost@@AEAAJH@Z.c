/*
 * XREFs of ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x1804319C0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180018150 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18009ECA0 (DSA_DeleteItem.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180432360 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_RemoveGroup(HDSA *this, unsigned int a2)
{
  PVOID ItemPtr; // rax

  ItemPtr = g_pfn_DSA_GetItemPtr(this[22], a2);
  CListViewHost::s_ClearGroupItemEntry(ItemPtr, 0LL);
  if ( g_pfn_DSA_DeleteItem(this[22], a2) )
    return (*(__int64 (__fastcall **)(HDSA, _QWORD))(*(_QWORD *)this[110] + 840LL))(this[110], a2);
  else
    return 2147500037LL;
}
