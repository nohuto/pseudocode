/*
 * XREFs of DSA_Destroy @ 0x180031490
 * Callers:
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x1800044B0 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x180015AF0 (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18001E860 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18002E1F4 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?Release@CWindowPropStore@@UEAAKXZ @ 0x18002F820 (-Release@CWindowPropStore@@UEAAKXZ.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18003078C (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180032E4C (-_ProcessDetach@@YAXH@Z.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180033030 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18005037C (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x18006D6A8 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ?Destroy@?$CDSA_Base@U_GUID@@@@QEAAHXZ @ 0x180074958 (-Destroy@-$CDSA_Base@U_GUID@@@@QEAAHXZ.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1800759FC (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x18007DEDC (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180082D44 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     HDXA_Destroy @ 0x180087AB0 (HDXA_Destroy.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800881C0 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18008BE00 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x1800C3A84 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     ??1CTrackEvents@@UEAA@XZ @ 0x1800DAC6C (--1CTrackEvents@@UEAA@XZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800EED30 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800EF600 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800FD77C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x1801A88E0 (--_GCBurnAudioCDExtension@@EEAAPEAXI@Z.c)
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z @ 0x1801AEECC (-_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z.c)
 *     ?_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z @ 0x1801AF8E8 (-_DataObjectHasAllAudioFiles@CBurnAudioCDExtension@@AEAAHPEAUIDataObject@@@Z.c)
 *     Printer_AddPrinterPropPages @ 0x1801BB3E0 (Printer_AddPrinterPropPages.c)
 *     ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180216E04 (--_GCCategoryProvider@@AEAAPEAXI@Z.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x180245B70 (--1CIconCache@@AEAA@XZ.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x180255FDC (--1CChangeNotify@@QEAA@XZ.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18027B2D8 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18027BE2C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18027C5C0 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18027CC0C (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x1802879C0 (SHOpenPropSheetW.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1802CB324 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802D0A84 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180354170 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x18035B5DC (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803EF514 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180419DF4 (--1CControlPanelTasks@@AEAA@XZ.c)
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x180420CA0 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180435F88 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x180454D0C (--1CMCSearchJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x180454D78 (--1CMultiComplete@@AEAA@XZ.c)
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180455350 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x1804553F0 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x180456BD4 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x180487AFC (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ??1CUserAssist@@EEAA@XZ @ 0x1804C5528 (--1CUserAssist@@EEAA@XZ.c)
 *     ??1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ @ 0x1804E9734 (--1CContextMenuOnContextMenuArrayNoDuplicateVerbs@@MEAA@XZ.c)
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x1804F0AC0 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x1805127CC (--1CSFToolbar@@MEAA@XZ.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x1805267B4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     DSA_Clone @ 0x18052EF10 (DSA_Clone.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

BOOL __stdcall DSA_Destroy(HDSA hdsa)
{
  int Error; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v4; // rcx
  HANDLE v5; // rax
  __int64 v6; // rcx

  Error = 0;
  if ( !hdsa )
    return 1;
  if ( *((_QWORD *)hdsa + 1) )
  {
    ProcessHeap = GetProcessHeap();
    if ( !HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1)) && (int)ResultFromKnownLastError(v4) < 0 )
      return 0;
  }
  v5 = GetProcessHeap();
  if ( !HeapFree(v5, 0, hdsa) )
    Error = ResultFromKnownLastError(v6);
  return Error >= 0;
}
