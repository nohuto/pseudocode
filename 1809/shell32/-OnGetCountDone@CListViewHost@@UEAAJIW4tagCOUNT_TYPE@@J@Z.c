/*
 * XREFs of ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1800CBCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x1800539FC (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18009FB80 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     IListView_GetItemCount @ 0x1800A0BAC (IListView_GetItemCount.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800A0BE4 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     IListView_GetGroupCount @ 0x1804F5B40 (IListView_GetGroupCount.c)
 */

__int64 __fastcall CListViewHost::OnGetCountDone(__int64 a1, unsigned int a2)
{
  int IsCollectionGrouped; // eax
  __int64 v5; // rcx
  int GroupCount; // eax

  if ( *(_DWORD *)(a1 + 792) == a2 )
  {
    IsCollectionGrouped = CListViewHost::_IsCollectionGrouped((CListViewHost *)(a1 - 88));
    v5 = *(_QWORD *)(a1 + 776);
    if ( IsCollectionGrouped )
      GroupCount = IListView_GetGroupCount(v5);
    else
      GroupCount = IListView_GetItemCount(v5);
    if ( (unsigned int)IItemCollection_GetItemCountCached(*(struct IItemCollection **)(a1 + 800)) != GroupCount )
      CListViewHost::OnCollectionChanged(a1, a2, 0);
  }
  return 0LL;
}
