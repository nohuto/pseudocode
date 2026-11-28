/*
 * XREFs of DPA_DestroyCallback @ 0x18002BE90
 * Callers:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18001B9C4 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18001C780 (--1COpenWithMenu@@MEAA@XZ.c)
 *     SHGetCorrectOwnerSid @ 0x18001CE90 (SHGetCorrectOwnerSid.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001FE94 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180023B78 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18002662C (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x180027C98 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x18002B794 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002FA54 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18002FD90 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18003045C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800309DC (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030CD0 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180037C7C (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x1800496D4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x180061A6C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180068E38 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180069084 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800697A0 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18006A6E8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x18006C240 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18006C294 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180078C28 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180084550 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008FB48 (-_ProcessDetach@@YAXH@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x180092FEC (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x180095794 (--1CXmlPropMapCleaner@@QEAA@XZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x1800A55C8 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x1800A57C0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800A5C30 (--1CIconListControl@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800A8324 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800AB9CC (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800ADE50 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800B4880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800B57B0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1800B8138 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x1800BE470 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800C84BC (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800CE7D0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800CEDBC (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800CEFF8 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800DCEDC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x180157E44 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x180171D38 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18017B070 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180184F04 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180197E94 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x180198CBC (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x18019C450 (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801A24DC (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801A2974 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x1801CA860 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1801CA8FC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1801CA9CC (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1801CAA80 (--_GCCategoryArray@@AEAAPEAXI@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1801CB5E8 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1801CBC10 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1801CCD00 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1801E6BD0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x1801F08E0 (EnumCommonTasks.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x180217348 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x180220BF4 (--1CAutoPlayParams@@MEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802215B0 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180226768 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x18022FF08 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     SHResolveUserNames @ 0x180230440 (SHResolveUserNames.c)
 *     ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18023ABE0 (--_GCTopViewCommandEnumerator@@AEAAPEAXI@Z.c)
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x1802460B0 (--_ECTaskConditionCombiner@@MEAAPEAXI@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180268A80 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18026EB00 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EC30 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EDD0 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EF90 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026F130 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x18028C804 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x18028EF40 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1802A584C (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802A7C00 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802A83C0 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802AC310 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x1802B0918 (--_GCAutoplayHandlerList@@AEAAPEAXI@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1802C33C8 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802C9AC0 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802CBF58 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1802CD0C8 (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803015B8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180301E90 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180301FB0 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180308518 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x18030DD74 (--1CDynamicStorage@@AEAA@XZ.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x18030F118 (--1CUserEventTimer@@EEAA@XZ.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180312560 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180314730 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18031CF20 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18031D090 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18032EB00 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x18038C948 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x18038F5C0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x18038F6B0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z @ 0x18038FCF0 (-_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180399C94 (--1CListViewHost@@EEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803AD138 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     ??_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z @ 0x1803B0380 (--_GCAutoplayDeviceDataManager@@UEAAPEAXI@Z.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1803BEB48 (--1CSharePointView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1803BEE80 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803C0B7C (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1803CA6C0 (--_GCEnumLock@@AEAAPEAXI@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803CEC50 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x1803E41F0 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803EDF20 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803EFB80 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F1F90 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1803F6EF0 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1803F6F90 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x1803F7094 (--1CXmlElement@@UEAA@XZ.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1803F7210 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FCA3C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1803FE710 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x180401924 (--1CACWordBreaker@@MEAA@XZ.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180409D0C (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180409EF8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x180428D0C (--1CNewMenu@@EEAA@XZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1804417D0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1804441EC (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180458404 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ModifyOrRemoveFilterByIndex @ 0x180473A2C (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180473B04 (ModifyOrRemoveItemFilterByIndex.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18047E2FC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180483660 (CreateFilterConditionFromPropertyValue.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18048974C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x18048E0D8 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18049031C (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x1804ADA8C (--1CMNEnumQueueItem@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804ADB10 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C0E5C (--1CWallpaperCollection@@AEAA@XZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x18002A550 (--$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x18002BFA0 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1800BB150 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800D5F80 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 *     ??$DPA_ILFreeCB@U_ITEMIDLIST_ABSOLUTE@@@@YAHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z @ 0x1800DD140 (--$DPA_ILFreeCB@U_ITEMIDLIST_ABSOLUTE@@@@YAHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // ebp
  void *v7; // r8
  __int64 v8; // r14
  void *v9; // rcx
  int v10; // eax

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(void **)(v8 + *((_QWORD *)hdpa + 1));
          if ( pfnCB == DPA_ReleaseCB<IUnknown> )
          {
            v10 = DPA_ReleaseCB<IUnknown>(v9, pData);
          }
          else if ( pfnCB == CAutoComplete::_DPADestroyCallback )
          {
            v10 = CAutoComplete::_DPADestroyCallback(v9, pData);
          }
          else if ( (char *)pfnCB == (char *)DPA_LocalFreeCB<_tagpropertykey> )
          {
            v10 = DPA_LocalFreeCB<_tagpropertykey>(v9, pData);
          }
          else if ( pfnCB == CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB )
          {
            v10 = CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB(
                    v9,
                    pData);
          }
          else if ( pfnCB == DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE> )
          {
            v10 = DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>(v9, pData);
          }
          else
          {
            v10 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v9, pData);
          }
          if ( !v10 )
            break;
          ++v6;
          v8 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
    v7 = (void *)*((_QWORD *)hdpa + 1);
    if ( (!v7 || HeapFree(*((HANDLE *)hdpa + 2), 0, v7) || ResultFromKnownLastError() >= 0)
      && !HeapFree(*((HANDLE *)hdpa + 2), 0, hdpa) )
    {
      ResultFromKnownLastError();
    }
  }
}
