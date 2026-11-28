/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18007D814
 * Callers:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180038E2C (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007DEE4 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007E190 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800807E0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180080D30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18009F7AC (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B0AD0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800B793C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x18042B0E0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18042B610 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x18042B7B0 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x18042C1E0 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1804308A4 (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804309B0 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180430C48 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180431008 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x180431D70 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x18007D904 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800806C8 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18042B7C0 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  int Item; // ebx
  __int64 v7; // rcx
  int IsGrouped; // ebx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int *v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // edi
  CViewGroup **ItemPtr; // r13
  unsigned int v17; // r12d
  struct IResultShape *v19; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  Item = -2147467259;
  v7 = *((_QWORD *)this + 113);
  if ( v7 )
  {
    IsGrouped = 0;
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v7 + 24LL))(
           v7,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &v19) >= 0 )
      IsGrouped = IResultShape_IsGrouped(v19);
    if ( v19 )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !IsGrouped )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 113) + 56LL))(
                             *((_QWORD *)this + 113),
                             *((unsigned int *)this + 224),
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    v11 = *((_QWORD *)this + 136);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    Item = 0;
    v12 = 0;
    v13 = (unsigned int *)*((_QWORD *)this + 22);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    v15 = 0;
    do
    {
      if ( *a3 || v15 >= v14 )
        break;
      ItemPtr = (CViewGroup **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v15);
      v17 = v12 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
      if ( a2 < v17 )
        Item = CViewGroup::GetItem(*ItemPtr, a2 - v12, a3);
      v12 = v17;
      ++v15;
    }
    while ( Item >= 0 );
    if ( Item >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)Item;
}
