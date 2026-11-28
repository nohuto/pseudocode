/*
 * XREFs of ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180023BB4
 * Callers:
 *     ?_InitializeLists@CIconListControl@@AEAAJI@Z @ 0x18001704C (-_InitializeLists@CIconListControl@@AEAAJI@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180025240 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x180061ADC (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180078C28 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800A80A0 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800B966C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x180157FD0 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18017B070 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180184F04 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180197E94 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x18019C450 (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x18019CA84 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801A2974 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801A4AA0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z @ 0x1801CAEA8 (-AppendFilterCondition@CFilterConditionCategorizer@@IEAAJPEAUIFilterCondition@@@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1801CB5E8 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1801CBC10 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1801CCA78 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180226768 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EC30 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EDD0 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EF90 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026F130 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z @ 0x1802B4E84 (-SetInclusionExclusionLists@CAutoplayDeviceHandler@@QEAAJPEBQEBGK0K@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802B56EC (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802B7890 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_EnsureDPA@COtherUserEnumerator@@AEAAJXZ @ 0x1802D1350 (-_EnsureDPA@COtherUserEnumerator@@AEAAJXZ.c)
 *     ?_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ @ 0x1802D1418 (-_EnsureInitialized@CDiscretionaryShareHelper@@AEAAJXZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180308518 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z @ 0x18032A4E4 (-_PopulateConstituentItems@@YAJPEAUIShellItem@@PEAUHANDLERINFO@@@Z.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18038DFF8 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x18038F9FC (-_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1803BFF4C (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1803CA8A8 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EDF20 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x180401D04 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180409C88 (-_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ModifyOrRemoveFilterByIndex @ 0x180473A2C (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180473B04 (ModifyOrRemoveItemFilterByIndex.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180483660 (CreateFilterConditionFromPropertyValue.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(HDPA *a1, int a2)
{
  HDPA v3; // rax

  v3 = g_pfn_DPA_Create(a2);
  *a1 = v3;
  return v3 != 0LL;
}
