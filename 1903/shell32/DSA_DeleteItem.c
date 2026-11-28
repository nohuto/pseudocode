/*
 * XREFs of DSA_DeleteItem @ 0x1800937D0
 * Callers:
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18001B9A8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x180022870 (-DeleteItem@CRegistryVerbArray@@QEAAHH@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x18002E318 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800705CC (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x1800807D0 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x18008E7D0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800984E0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1800A12D0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9650 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800B2F3C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800B40EC (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800B9ECC (-_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV-$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800C0170 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x1800C0664 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV?$CDSA@U_GUID@@@@PEAV?$CDPA@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@@Z @ 0x1800C0C04 (-_UpdateInfoBars@CBrowserProgressAggregator@@AEAAXPEAV-$CDSA@U_GUID@@@@PEAV-$CDPA@UIInfoBarMessa.c)
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x1800C1318 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800F3440 (-OperationEvent@CTrackEvents@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800FF030 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z @ 0x180102E78 (-KeepN@CNonFileTable@@QEAAXPEAPEAU_HashTable@@I@Z.c)
 *     ?RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z @ 0x180104210 (-RegisterNotify@CUserAssist@@UEAAJP6AHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z0H@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180116094 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801179FC (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18019CF70 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z @ 0x1801C9328 (-LookupAndRemoveFromCache@CCopyItemCachedData@@QEAAJPEAUIShellItem@@PEAPEAUIFileOperation@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801D3F74 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 *     ?_OnItemMoved@CDefView@@AEAAXXZ @ 0x1801DC1A8 (-_OnItemMoved@CDefView@@AEAAXXZ.c)
 *     ?ResetContent@CIconCache@@QEAAXXZ @ 0x180247034 (-ResetContent@CIconCache@@QEAAXXZ.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x180259260 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18026D148 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 *     ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802E1B04 (-_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802FC1F0 (-DeleteValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1802FD050 (-InsertValue@CAggregateMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x18035B350 (-Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x18035B410 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x18038C4A0 (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C8E8 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ @ 0x18039B1E4 (-_ClearProgressData@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180408E00 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x18040BCA8 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18040E7E8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_RemoveGroup@CListViewHost@@AEAAJH@Z @ 0x18040FA68 (-_RemoveGroup@CListViewHost@@AEAAJH@Z.c)
 *     ?_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z @ 0x18043BFBC (-_FilterItems@CFilterTask@@AEAAXPEAUIShellFolder2@@@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18043D030 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 *     ?_RemoveDuplicates@CMCEnumJob@@AEAAJXZ @ 0x1804572C4 (-_RemoveDuplicates@CMCEnumJob@@AEAAJXZ.c)
 *     ?_RemoveDuplicates@CMCSearchJob@@AEAAJXZ @ 0x1804573EC (-_RemoveDuplicates@CMCSearchJob@@AEAAJXZ.c)
 *     ?RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1804BCFE0 (-RemoveWindowFromZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x1804ECD70 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x1804F1F8C (-_UnregisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 * Callees:
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // r8d
  unsigned int v4; // ecx
  unsigned int v5; // edi
  HANDLE ProcessHeap; // r10
  void *v8; // r8
  unsigned __int128 v9; // rax
  LPVOID v10; // rax

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= *(_DWORD *)hdsa )
    return 0;
  if ( i < v3 - 1 )
  {
    memmove_0(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
    v3 = *(_DWORD *)hdsa;
  }
  v4 = *((_DWORD *)hdsa + 6);
  *(_DWORD *)hdsa = v3 - 1;
  v5 = v3 - 1 + v4 - 1 - (v3 - 1 + v4 - 1) % v4;
  if ( (v5 & 0x80000000) == 0 && v5 < *((_DWORD *)hdsa + 4) )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (void *)*((_QWORD *)hdsa + 1);
    v9 = *((unsigned int *)hdsa + 5) * (unsigned __int128)v5;
    if ( is_mul_ok(*((unsigned int *)hdsa + 5), v5) )
    {
      if ( v8 )
        v10 = HeapReAlloc(ProcessHeap, DWORD2(v9), v8, *((unsigned int *)hdsa + 5) * (unsigned __int64)v5);
      else
        v10 = HeapAlloc(ProcessHeap, DWORD2(v9), *((unsigned int *)hdsa + 5) * (unsigned __int64)v5);
      if ( v10 )
        *((_QWORD *)hdsa + 1) = v10;
    }
    *((_DWORD *)hdsa + 4) = v5;
  }
  return 1;
}
