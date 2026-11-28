/*
 * XREFs of DSA_DestroyCallback @ 0x18008FF70
 * Callers:
 *     ??1CPinList@@QEAA@XZ @ 0x1800129A4 (--1CPinList@@QEAA@XZ.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18001B7FC (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18001EBF0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18002C034 (--1CDefView@@EEAA@XZ.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x18002FF78 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180038990 (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18003FD38 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004036C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180072220 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180077040 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18007725C (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18007AE14 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18007B820 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18008797C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800B2F3C (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800BEF00 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800BF668 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x1800C0170 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800DCD38 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800E2AB4 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x1800FBF50 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1801EA68C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180217494 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180217874 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180219F10 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18021C83C (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18025696C (--1CChangeNotify@@QEAA@XZ.c)
 *     ??_GCTLTStore@@AEAAPEAXI@Z @ 0x18026A7B8 (--_GCTLTStore@@AEAAPEAXI@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1802BA2EC (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802BBC40 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802BC0B4 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802BD120 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802F16E0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x1802FC490 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x1802FC570 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x1802FDE90 (-Release@CMVPTokenData@@UEAAKXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802FF030 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180356638 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x18035A760 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x18035ADC8 (--_GCACLMulti@@IEAAPEAXI@Z.c)
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x18036C264 (--_GCItemStore@@AEAAPEAXI@Z.c)
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18037E548 (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180380908 (--1CACLHistory@@IEAA@XZ.c)
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18038B7C8 (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x18038C4A0 (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C8E8 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x18040896C (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040F7D0 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18041A494 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18041A938 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180455A20 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180493248 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x1804ECC8C (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int i; // edi
  __int64 v8; // rcx
  HANDLE v9; // rax
  HANDLE ProcessHeap; // rax

  if ( pfnCB )
  {
    if ( !hdsa )
      return;
    v6 = *(_DWORD *)hdsa;
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      v8 = 0LL;
      if ( i >= 0 && i < v6 )
        v8 = *((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5));
      if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v8, pData) )
        break;
      v6 = *(_DWORD *)hdsa;
    }
  }
  if ( hdsa )
  {
    if ( !*((_QWORD *)hdsa + 1)
      || (v9 = GetProcessHeap(), HeapFree(v9, 0, *((LPVOID *)hdsa + 1)))
      || ResultFromKnownLastError() >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, hdsa) )
        ResultFromKnownLastError();
    }
  }
}
