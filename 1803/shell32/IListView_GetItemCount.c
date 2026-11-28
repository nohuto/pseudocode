/*
 * XREFs of IListView_GetItemCount @ 0x180082B70
 * Callers:
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180010190 (-OnGetCountDone@CListViewHost@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 *     ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18007F1FC (-_FocusOnSomething@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18007F454 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z @ 0x18007F7FC (-_GetVisibleRange@CListViewHost@@AEAAJPEAH0@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x18007F8AC (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18008046C (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18039C6E0 (-GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x18039D390 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18039F830 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x18039FE90 (-SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z @ 0x1803A33A4 (-_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListView_GetItemCount(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 120LL))(a1, &v3) >= 0 )
    return v3;
  return v1;
}
