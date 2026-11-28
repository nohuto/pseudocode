/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180064B38
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x180045830 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18004E1E0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180062430 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180064EF0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180065150 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18006AAC0 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x18006BB84 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x18006BDEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180408BE0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x1804090E0 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x180409280 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180409C80 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18040E3FC (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040E504 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x18040E770 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040EAFC (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x18040F754 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x180062F28 (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x180064C20 (-IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x180409290 (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  __int64 v4; // rcx
  int Item; // ebx
  int IsGrouped; // ebx
  __int64 v11; // rcx
  unsigned int *v12; // rax
  unsigned int v13; // r15d
  unsigned int v14; // r14d
  unsigned int v15; // edi
  unsigned int v16; // r12d
  struct IResultShape *ItemPtr; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 111);
  Item = -2147467259;
  if ( v4 )
  {
    IsGrouped = 0;
    ItemPtr = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IResultShape **))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &ItemPtr) >= 0 )
      IsGrouped = IResultShape_IsGrouped(ItemPtr);
    if ( ItemPtr )
      (*(void (__fastcall **)(struct IResultShape *))(*(_QWORD *)ItemPtr + 16LL))(ItemPtr);
    if ( !IsGrouped )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 111) + 56LL))(
                             *((_QWORD *)this + 111),
                             *((unsigned int *)this + 220),
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    v11 = *((_QWORD *)this + 134);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             a2,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             a3);
    v12 = (unsigned int *)*((_QWORD *)this + 22);
    Item = 0;
    v13 = 0;
    if ( v12 )
      v14 = *v12;
    else
      v14 = 0;
    v15 = 0;
    do
    {
      if ( *a3 || v15 >= v14 )
        break;
      ItemPtr = (struct IResultShape *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), v15);
      v16 = v13 + IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( a2 < v16 )
        Item = CViewGroup::GetItem(*(CViewGroup **)ItemPtr, a2 - v13, a3);
      ++v15;
      v13 = v16;
    }
    while ( Item >= 0 );
    if ( Item >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)Item;
}
