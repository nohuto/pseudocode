/*
 * XREFs of DSA_DestroyCallback @ 0x180036E30
 * Callers:
 *     ??1CPinList@@QEAA@XZ @ 0x180007064 (--1CPinList@@QEAA@XZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18001AFC0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18001B03C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18002DE3C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180055AAC (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x18005FB90 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x18006066C (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x180062140 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006235C (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18006B3C8 (--1CDefView@@EEAA@XZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180073230 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180073F60 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800759FC (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x180076F3C (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x1800898F8 (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x180089F2C (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ??1FileSystemInterruptSource@@EEAA@XZ @ 0x180093360 (--1FileSystemInterruptSource@@EEAA@XZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800B9F30 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ??_GCControlPanelTaskEnum@@QEAAPEAXI@Z @ 0x1800E11D4 (--_GCControlPanelTaskEnum@@QEAAPEAXI@Z.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E4AC8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x1800FC1A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1801E9E8C (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180216A24 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180216E04 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802194A0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@@Z @ 0x18021BDCC (-_EnumTypeList@CTypeListCategorizer@@AEAAJPEAUIPropertyEnumTypeList@@PEAV-$CDSA@UtagENUMTYPE_MER.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC (--1CChangeNotify@@QEAA@XZ.c)
 *     ??_GCTLTStore@@AEAAPEAXI@Z @ 0x180269E68 (--_GCTLTStore@@AEAAPEAXI@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x1802B9A4C (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802BB3A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1802BB814 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x1802BC880 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802F0E80 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x1802FBC30 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x1802FBD10 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?Release@CMVPTokenData@@UEAAKXZ @ 0x1802FD630 (-Release@CMVPTokenData@@UEAAKXZ.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x1802FE7D0 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ @ 0x180355E48 (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180359F70 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ??_GCACLMulti@@IEAAPEAXI@Z @ 0x18035A5D8 (--_GCACLMulti@@IEAAPEAXI@Z.c)
 *     ??_GCItemStore@@AEAAPEAXI@Z @ 0x18036BA74 (--_GCItemStore@@AEAAPEAXI@Z.c)
 *     ??_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z @ 0x18037DDA8 (--_GCAppSuggestedLocationsFolderEnum@@EEAAPEAXI@Z.c)
 *     ??1CACLHistory@@IEAA@XZ @ 0x180380168 (--1CACLHistory@@IEAA@XZ.c)
 *     ??_GCItemHandlerCache@@AEAAPEAXI@Z @ 0x18038B078 (--_GCItemHandlerCache@@AEAAPEAXI@Z.c)
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ @ 0x18038BD50 (-_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C198 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ??_GCSelectionManager@@AEAAPEAXI@Z @ 0x1804082CC (--_GCSelectionManager@@AEAAPEAXI@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040F130 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180419DF4 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z @ 0x18041A298 (-_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x1804553F0 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180492C18 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x1804EC6DC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int i; // edi
  __int64 v8; // rcx
  HANDLE v9; // rax
  __int64 v10; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v12; // rcx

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
      || (int)ResultFromKnownLastError(v10) >= 0 )
    {
      ProcessHeap = GetProcessHeap();
      if ( !HeapFree(ProcessHeap, 0, hdsa) )
        ResultFromKnownLastError(v12);
    }
  }
}
