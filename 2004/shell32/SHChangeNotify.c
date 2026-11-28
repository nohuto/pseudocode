/*
 * XREFs of SHChangeNotify @ 0x180062150
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     IconCacheFlush @ 0x1800A3954 (IconCacheFlush.c)
 *     UpdateRecycleBinIcon @ 0x1800A48D8 (UpdateRecycleBinIcon.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800BB540 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800BF168 (GenerateUserAssocChangeNotification.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800F8E48 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800F9CAC (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800FADD8 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     CreateWriteCloseFile @ 0x1801B3FBC (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x1801B4124 (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x1801B420C (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801B448C (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x1801B45D0 (Win32RemoveDirectory.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801CFFC0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801D6748 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801F7B88 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x180208DF0 (SHHelpShortcuts_RunDLL_Common.c)
 *     CheckWinIniForAssocs @ 0x180217970 (CheckWinIniForAssocs.c)
 *     DeleteItemsInDataObject @ 0x18021800C (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x18021D6A4 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x18022C364 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x18022CBA0 (SHCreateLinksEx.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180276A04 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18027DEF8 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x180280970 (SHUpdateImageW.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18028D120 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802A56E0 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x1802A5790 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802A5BE0 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1802A6740 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1802A67E0 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802AF208 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802B4A24 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x1802B9F20 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802CB2C0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x1802CFCFC (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802CFFD0 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802D0B10 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F4500 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802F5B74 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18031B420 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18031BBF0 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x180321F08 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180322AFC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803394F4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18033E9A0 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18034FD40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1803521F0 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180352340 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803524A0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180369B20 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180369CDC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1803774F0 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18039000C (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1803902C4 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180398DB0 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x1803A2800 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803A3130 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x1803A32E0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x1803A3724 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803ABFB0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803ACD10 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::Run @ 0x1803BF4B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___--Run.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803C0088 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x180403AD0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18040D71C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x18041ACC0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18041B360 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     DataObj_SaveToFile @ 0x180432FDC (DataObj_SaveToFile.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180434398 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180434B4C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180435290 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180435ED4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180436650 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180440AC0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180441020 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180443170 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x18044460C (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180449E88 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18045403C (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804541E8 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180454528 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1804545E8 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180454868 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804789A8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1804963F0 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1804968F0 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804969E0 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180497320 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180499750 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A3960 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B8CA0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C7944 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804CA1C8 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804E77E0 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804E9948 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804FC4E0 (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804FFC20 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180500C60 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SHSendChangeMenuNotify @ 0x1805156C4 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x180519AE0 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18053EB40 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18056B710 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18058818C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180588710 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805887E8 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18058891C (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x18001C0C8 (Printjob_GetPidl.c)
 *     _ParsePrinterName @ 0x18001C244 (_ParsePrinterName.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006082C (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180063644 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     BindCtx_SetMode @ 0x180064CA8 (BindCtx_SetMode.c)
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18007F8B0 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x18008A028 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AF4C0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800B8DB8 (-_IsImpersonating@@YAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x180211324 (-IsNTUserPresent@@YA_NXZ.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802735BC (BindCtx_CreateWithObjectParam_5.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18027DEF8 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x18027E844 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 */

// Hidden C++ exception states: #wind=1
void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  unsigned __int8 v6; // r12
  int v8; // r13d
  HWND *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _BYTE *Pidl; // r15
  int v13; // ebx
  IUnknown *v14; // r12
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  DWORD v20; // ebx
  const struct _GUID *v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  IUnknown *v24; // r15
  HRESULT v25; // edi
  __int64 v26; // rcx
  __int64 v27; // rdx
  IUnknown *v28; // rbx
  __int64 v29; // rdi
  LPWSTR v30; // r13
  void *v31; // rbx
  HWND *v32; // rax
  char *v33; // r14
  DWORD v34; // r13d
  void *v35; // r12
  _WORD *v36; // rcx
  int v37; // edx
  unsigned int v38; // eax
  _WORD *v39; // rdx
  int v40; // ecx
  unsigned int v41; // eax
  DWORD v42; // ecx
  HANDLE v43; // rax
  void *v44; // rdi
  _DWORD *v45; // rax
  _DWORD *v46; // rbx
  char *v47; // r13
  CHANGEEVENT *v48; // rax
  CHANGEEVENT *v49; // rsi
  int IsValid; // ebx
  LPARAM v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  int DataAndFlags; // eax
  int v55; // ebx
  int DriveNumberW; // eax
  int v57; // eax
  const void *v58; // rbx
  UINT v59; // edx
  DWORD LastError; // eax
  UINT uTimeout[2]; // [rsp+28h] [rbp-D8h]
  void *v62; // [rsp+40h] [rbp-C0h]
  int v64; // [rsp+4Ch] [rbp-B4h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  size_t Size; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v68; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  void *v70; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v74[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v75[588]; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE dwResult[10]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v77; // [rsp+2FAh] [rbp+1FAh]
  WCHAR pwszDst[264]; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  v6 = uFlags;
  v8 = 0;
  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v9 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v9) )
      goto LABEL_3;
  }
  if ( !_GetDesktop() )
    goto LABEL_3;
  v11 = GetShellChangeNotifyWindow();
  if ( !(unsigned int)_IsImpersonating() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v11;
LABEL_3:
    v11 = *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !v11 )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v10, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  Pidl = 0LL;
  v62 = 0LL;
  Src = 0LL;
  pv = 0LL;
  v13 = v6;
  v14 = 0LL;
  v64 = SHCoInitialize();
  if ( !v13 )
  {
    if ( wEventId == 0x40000 )
    {
      FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
      goto LABEL_80;
    }
    Pidl = dwItem1;
    v31 = (void *)dwItem2;
    goto LABEL_46;
  }
  v15 = v13 - 1;
  if ( !v15 )
  {
LABEL_124:
    v58 = 0LL;
    if ( dwItem1 )
    {
      SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
      Pidl = pwszDst;
    }
    if ( dwItem2 )
    {
      if ( (_DWORD)v14 )
      {
        v58 = dwItem2;
      }
      else
      {
        SHAnsiToUnicode((PCSTR)dwItem2, v74, 260);
        v58 = v74;
      }
    }
    if ( (_DWORD)v14 )
      v59 = 7;
    else
      v59 = (v8 != 0) + 5;
    SHChangeNotify(wEventId, v59, Pidl, v58);
    goto LABEL_80;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_123:
    v8 = 1;
    goto LABEL_124;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_84:
    strcpy(dwResult, "\n");
    *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
    *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
    v31 = 0LL;
    v77 = 0;
    Pidl = dwResult;
LABEL_46:
    v62 = v31;
    goto LABEL_47;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    LODWORD(v14) = 1;
    goto LABEL_123;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v55 = v19 - 1;
    if ( v55 )
    {
      if ( v55 != 1 )
        goto LABEL_80;
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_80;
      Pidl = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, 0LL);
      Src = Pidl;
      if ( !Pidl )
        goto LABEL_80;
    }
    else
    {
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_121;
      if ( (int)ParsePrinterName((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&Src, 0LL) < 0 )
        goto LABEL_80;
      Pidl = Src;
      if ( dwItem2 )
      {
        DataAndFlags = ParsePrinterName((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL);
LABEL_98:
        if ( DataAndFlags < 0 )
          goto LABEL_80;
        v31 = pv;
        goto LABEL_46;
      }
    }
LABEL_47:
    if ( wEventId && ((wEventId & 0x8000000) == 0 && !Pidl || (wEventId & 0x20001) != 0 && !v31) )
      goto LABEL_80;
    if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
      _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
    if ( !*(_QWORD *)Global_WindowsStorage_hwndSCN() || (v32 = (HWND *)Global_WindowsStorage_hwndSCN(), !IsWindow(*v32)) )
    {
      if ( _GetDesktop() )
      {
        v33 = (char *)GetShellChangeNotifyWindow();
        if ( (unsigned int)_IsImpersonating() )
        {
LABEL_55:
          if ( !v33 )
            goto LABEL_80;
          GetWindowThreadProcessId((HWND)v33, &dwProcessId);
          LODWORD(v68) = GetTickCount();
          v34 = dwProcessId;
          LODWORD(punk) = dwProcessId;
          v35 = 0LL;
          if ( wEventId )
          {
            if ( ((wEventId - 1) & wEventId) != 0 )
              goto LABEL_80;
          }
          v36 = Pidl;
          v37 = 0;
          LODWORD(ppwsz) = 0;
          if ( Pidl )
          {
            v37 = 2;
            do
            {
              if ( !*v36 )
                break;
              v37 += (unsigned __int16)*v36;
              v36 = (_WORD *)((char *)v36 + (unsigned __int16)*v36);
            }
            while ( v36 );
            LODWORD(ppwsz) = v37;
            v31 = v62;
          }
          v38 = (v37 + 7) & 0xFFFFFFF8;
          LODWORD(v73) = v38;
          v39 = v31;
          v40 = 0;
          LODWORD(Size) = 0;
          if ( v31 )
          {
            v40 = 2;
            do
            {
              if ( !*v39 )
                break;
              v40 += (unsigned __int16)*v39;
              v39 = (_WORD *)((char *)v39 + (unsigned __int16)*v39);
            }
            while ( v39 );
            LODWORD(Size) = v40;
            v38 = v73;
            v34 = (unsigned int)punk;
          }
          v41 = v38 + 48;
          if ( v41 < 0x30 )
            goto LABEL_80;
          v42 = v41 + v40;
          LODWORD(v70) = v42;
          if ( v42 < v41 )
            goto LABEL_80;
          v43 = SHAllocShared(0LL, v42, v34);
          v44 = v43;
          if ( !v43 )
            goto LABEL_80;
          v45 = (_DWORD *)SHLockSharedEx(v43, v34, 1LL);
          v46 = v45;
          if ( v45 )
          {
            v47 = (char *)(v45 + 12);
            v45[1] = (_DWORD)v70;
            v45[2] = 48;
            *v45 = -86050082;
            v45[8] = 0;
            v45[3] = wEventId;
            v45[4] = uFlags;
            v45[5] = (_DWORD)v68;
            v45[9] = (_DWORD)punk;
            v45[10] = GetCurrentThreadId();
            if ( Pidl )
            {
              v46[6] = 48;
              memcpy_0(v47, Pidl, (unsigned int)ppwsz);
              v47 += (unsigned int)v73;
            }
            if ( v62 )
            {
              v46[7] = (_DWORD)v47 - (_DWORD)v46;
              memcpy_0(v47, v62, (unsigned int)Size);
            }
            SHUnlockShared(v46);
            v34 = (unsigned int)punk;
            v48 = (CHANGEEVENT *)SHLockSharedEx(v44, (unsigned int)punk, 0LL);
            v49 = v48;
            if ( !v48 || (IsValid = CHANGEEVENT::IsValid(v48), SHUnlockShared(v49), IsValid) )
            {
              v35 = v44;
              v44 = 0LL;
            }
          }
          if ( v44 )
            SHFreeShared(v44, v34);
          if ( !v35 )
            goto LABEL_80;
          v51 = dwProcessId;
          if ( (uFlags & 0x3000) == 4096 )
          {
            if ( SendMessageTimeoutW((HWND)v33, 0x403u, (WPARAM)v35, dwProcessId, 0x32u, 0x1388u, (PDWORD_PTR)dwResult) )
              goto LABEL_80;
            LastError = GetLastError();
            if ( LastError == 1400 )
              goto LABEL_143;
            if ( LastError == 1460 && !IsNTUserPresent() )
            {
              uTimeout[0] = 1027;
              wil::details::in1diag3::Log_GetLastErrorMsg(
                retaddr,
                (void *)0x7D,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possi"
                "bly still in queue.",
                v33,
                *(_QWORD *)uTimeout,
                v35,
                v51);
              goto LABEL_80;
            }
          }
          if ( SendNotifyMessageW((HWND)v33, 0x403u, (WPARAM)v35, v51) )
            goto LABEL_80;
LABEL_143:
          SHFreeShared(v35, dwProcessId);
          goto LABEL_80;
        }
        *(_QWORD *)Global_WindowsStorage_hwndSCN() = v33;
      }
    }
    v33 = *(char **)Global_WindowsStorage_hwndSCN();
    goto LABEL_55;
  }
  v20 = 0;
  if ( wEventId == 0x40000 )
  {
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW != -1 )
      v20 = 1 << DriveNumberW;
    if ( dwItem2 )
    {
      v57 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v57 != -1 )
        v20 |= 1 << v57;
    }
    LODWORD(dwItem1) = v20;
    if ( !v20 )
      goto LABEL_80;
    goto LABEL_84;
  }
  if ( !dwItem1 )
  {
LABEL_121:
    v31 = 0LL;
    goto LABEL_47;
  }
  dwProcessId = 0;
  if ( wEventId <= 256 )
  {
    if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
      goto LABEL_22;
LABEL_92:
    v20 = 16;
    dwProcessId = 16;
    goto LABEL_22;
  }
  if ( wEventId == 0x20000 || wEventId == 512 || wEventId == 1024 || wEventId == 4096 )
    goto LABEL_92;
LABEL_22:
  memset_0(v75, 0, sizeof(v75));
  *(_DWORD *)v74 = v20;
  if ( *(_WORD *)dwItem1 )
  {
    v68 = 0LL;
    if ( (int)CreateFileSystemBindData(v21, &v70) < 0 )
      goto LABEL_80;
    (*(void (__fastcall **)(void *, WCHAR *))(*(_QWORD *)v70 + 24LL))(v70, v74);
    v23 = BindCtx_SetMode(0LL, v22, &v68);
    if ( v23 >= 0 )
      ((void (__fastcall *)(IUnknown *, const unsigned __int16 *, void *))v68->lpVtbl[3].QueryInterface)(
        v68,
        L"File System Bind Data",
        v70);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v70 + 16LL))(v70);
    if ( v23 < 0 )
      goto LABEL_80;
    v24 = v68;
    v25 = SHStrDupW((LPCWSTR)dwItem1, &ppwsz);
    if ( v25 >= 0 )
    {
      v73 = 0LL;
      v25 = STORAGE_SHGetDesktopFolderWorker(&v73);
      v27 = 0LL;
      if ( v25 >= 0 )
      {
        v28 = 0LL;
        punk = 0LL;
        if ( !v24 )
        {
          v25 = BindCtx_CreateWithObjectParam_5(v26, 0LL, &punk);
          v28 = punk;
          v24 = punk;
          v14 = punk;
          v27 = 0LL;
        }
        if ( v25 >= 0 )
        {
          v29 = v73;
          *(_QWORD *)dwResult = *(_QWORD *)(*(_QWORD *)v73 + 24LL);
          v30 = ppwsz;
          Size = 0LL;
          if ( v24
            && ((int (__fastcall *)(IUnknown *, const wchar_t *, IUnknown **))v24->lpVtbl[3].AddRef)(
                 v24,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, (HWND *)&Size);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v25 = (*(__int64 (__fastcall **)(__int64, size_t, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))dwResult)(
                  v29,
                  Size,
                  v24,
                  v30,
                  0LL,
                  &Src,
                  0LL);
        }
        if ( v14 )
          ((void (__fastcall *)(IUnknown *, __int64))v28->lpVtbl->Release)(v28, v27);
      }
      CoTaskMemFree(ppwsz);
      if ( v73 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    ((void (__fastcall *)(IUnknown *))v68->lpVtbl->Release)(v68);
    v20 = dwProcessId;
  }
  else
  {
    v25 = -2147024809;
  }
  if ( v25 >= 0 )
  {
    Pidl = Src;
    if ( !dwItem2 )
    {
      v31 = 0LL;
      goto LABEL_47;
    }
    memset_0(v75, 0, sizeof(v75));
    *(_DWORD *)v74 = v20;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(dwItem2, v74, v53, &pv);
    goto LABEL_98;
  }
LABEL_80:
  if ( !v64 )
    CoUninitialize();
  CoTaskMemFree(Src);
  CoTaskMemFree(pv);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v52, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
