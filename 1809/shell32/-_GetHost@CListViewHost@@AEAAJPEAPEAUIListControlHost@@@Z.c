/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A0B78
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800571C0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18009EB7C (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009FC30 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800A04D0 (-_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x1800A06E0 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A0970 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1800A0CF0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800A20F0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BF290 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800C90CC (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z @ 0x1800CD214 (-_HandleKeyDown@CListViewHost@@AEAAXPEBUtagLVKEYDOWN@@@Z.c)
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x18040B220 (-OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x18040B3F0 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x18040B560 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x18040C660 (-ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18040D66C (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040D71C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18040DAF8 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x18040EDF4 (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x18040F060 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040F33C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18040F3EC (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_SetFocus@CListViewHost@@AEAAXH@Z @ 0x18040FD28 (-_SetFocus@CListViewHost@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IListControlHost **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListControlHost **))*((_QWORD *)this + 19);
  if ( v2 )
    return (**v2)(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, a2);
  else
    return 2147500037LL;
}
