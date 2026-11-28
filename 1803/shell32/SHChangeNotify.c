/*
 * XREFs of SHChangeNotify @ 0x18002B030
 * Callers:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x180061F20 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     IconCacheFlush @ 0x1800A04F8 (IconCacheFlush.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800BD3D8 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800BE724 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800BF2B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800D3B48 (GenerateUserAssocChangeNotification.c)
 *     CreateWriteCloseFile @ 0x180152190 (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x1801522CC (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x180152380 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x1801525AC (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x1801526D0 (Win32RemoveDirectory.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18015D540 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x18016B7D0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180172054 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18018D5F8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x18019DD18 (SHHelpShortcuts_RunDLL_Common.c)
 *     CheckWinIniForAssocs @ 0x1801AB270 (CheckWinIniForAssocs.c)
 *     DeleteItemsInDataObject @ 0x1801AB8D8 (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801B1084 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x1801BE088 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x1801BE890 (SHCreateLinksEx.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802018A0 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18020850C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x18020A240 (SHUpdateImageW.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802291C0 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180229260 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180229660 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18022A0D0 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18022A160 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180230754 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802355D4 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     UpdateRecycleBinIcon @ 0x180239C14 (UpdateRecycleBinIcon.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18023A980 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180240420 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18024493C (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180244BD0 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180245670 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802663E0 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180267A30 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802891B0 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x18028FAA8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18029055C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1802A4B2C (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A9760 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802B9BC0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1802BBC80 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802BBD40 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802BBE90 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802D23A4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802D253C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1802DEE58 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1802F5C50 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x1802F5EDC (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1802FE280 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180307670 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x180307F90 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180308090 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x180308748 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803107E0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180311DF0 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::Run @ 0x180329640 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___--Run.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18032A134 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x180376CE0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18037F444 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180389C40 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18038A250 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     DataObj_SaveToFile @ 0x1803A7818 (DataObj_SaveToFile.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803A8E18 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803A99D4 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803AA2CC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803AB5FC (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803ABCB0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803B51D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803B5650 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1803B7270 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803B84F0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803BD62C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C4740 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C48D4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4BA4 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C4C44 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4E0C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803E2770 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1803FDEE0 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x1803FE390 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803FE4A0 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1803FED60 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180400FCC (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18040B6D8 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180420FA0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x18042D99C (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x18042FDA8 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18044C560 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x18044E444 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804600FC (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180463750 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180464650 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SHSendChangeMenuNotify @ 0x180477C88 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18047BD90 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18049B748 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1804C3FC0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1804E2DD0 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1804E31DC (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3310 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804E3440 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x18001ED98 (Printjob_GetPidl.c)
 *     _ParsePrinterName @ 0x18001F024 (_ParsePrinterName.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18002B3DC (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002B5C4 (-SHCoInitialize@@YAJXZ.c)
 *     _SCNGetWindow @ 0x18002B5F4 (_SCNGetWindow.c)
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180055A00 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 *     ?_IsImpersonating@@YAHXZ @ 0x1800A02A4 (-_IsImpersonating@@YAHXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D4348 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x1801A5108 (-IsNTUserPresent@@YA_NXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18020850C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x180208EC0 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x180209B78 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  HWND *v7; // rax
  HANDLE v8; // rcx
  HANDLE v9; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v12; // rax
  HWND v13; // rax
  char *v14; // rsi
  void *v15; // rbx
  LPARAM v16; // rdi
  __int64 v17; // rcx
  HWND Desktop; // rax
  _QWORD *v19; // rax
  __int64 v20; // r8
  int DataAndFlags; // eax
  int DriveNumberW; // eax
  int v23; // eax
  WCHAR *v24; // rax
  UINT v25; // edx
  bool v26; // cf
  DWORD LastError; // eax
  __int64 uTimeout; // [rsp+28h] [rbp-D8h]
  DWORD lpdwResult; // [rsp+30h] [rbp-D0h]
  int v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+40h] [rbp-C0h]
  int v32; // [rsp+40h] [rbp-C0h]
  const struct _ITEMIDLIST_ABSOLUTE *dwItem1a; // [rsp+48h] [rbp-B8h]
  HANDLE dwItem1b; // [rsp+48h] [rbp-B8h]
  WCHAR *dwItem1c; // [rsp+48h] [rbp-B8h]
  int v37; // [rsp+54h] [rbp-ACh]
  DWORD dwProcessId; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v40; // [rsp+68h] [rbp-98h] BYREF
  _BYTE dwResult[10]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v42; // [rsp+7Ah] [rbp-86h]
  WCHAR v43[296]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  if ( *(_QWORD *)((__int64 (*)(void))Global_WindowsStorage_hwndSCN)() )
  {
    v7 = (HWND *)((__int64 (*)(void))Global_WindowsStorage_hwndSCN)();
    if ( IsWindow(*v7) )
      goto LABEL_3;
  }
  Desktop = _GetDesktop();
  if ( !Desktop )
    goto LABEL_3;
  dwItem1b = GetPropW(Desktop, L"ShellChangeRouter");
  if ( !(unsigned int)_IsImpersonating() )
  {
    v19 = (_QWORD *)Global_WindowsStorage_hwndSCN(0LL);
    v8 = dwItem1b;
    *v19 = dwItem1b;
LABEL_3:
    v9 = *(HANDLE *)Global_WindowsStorage_hwndSCN(v8);
    goto LABEL_4;
  }
  v9 = dwItem1b;
LABEL_4:
  if ( !v9 )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(0LL, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  *(_QWORD *)dwResult = 0LL;
  dwItem1a = 0LL;
  pv = 0LL;
  v40 = 0LL;
  dwProcessId = 0;
  v30 = 0;
  v37 = SHCoInitialize();
  if ( !(_BYTE)uFlags )
  {
    if ( wEventId == 0x40000 )
    {
      FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
      goto LABEL_37;
    }
    v12 = (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2;
    goto LABEL_27;
  }
  switch ( (unsigned __int8)uFlags )
  {
    case 1u:
LABEL_76:
      dwItem1c = 0LL;
      *(_QWORD *)dwResult = 0LL;
      if ( dwItem1 )
      {
        SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
        dwItem1c = pwszDst;
      }
      if ( dwItem2 )
      {
        if ( v30 )
        {
          v24 = (WCHAR *)dwItem2;
        }
        else
        {
          SHAnsiToUnicode((PCSTR)dwItem2, v43, 260);
          v24 = v43;
        }
      }
      else
      {
        v24 = *(WCHAR **)dwResult;
      }
      if ( v30 )
      {
        v25 = 7;
      }
      else
      {
        v26 = dwProcessId != 0;
        dwProcessId = -dwProcessId;
        v25 = v26 + 5;
      }
      SHChangeNotify(wEventId, v25, dwItem1c, v24);
      goto LABEL_37;
    case 2u:
LABEL_75:
      dwProcessId = 1;
      goto LABEL_76;
    case 3u:
LABEL_41:
      *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
      strcpy(dwResult, "\n");
      dwItem1 = dwResult;
      v12 = 0LL;
      *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
      v42 = 0;
LABEL_27:
      dwItem1a = v12;
      goto LABEL_28;
    case 4u:
      v30 = 1;
      goto LABEL_75;
  }
  if ( (unsigned __int8)uFlags != 5 )
  {
    if ( (unsigned __int8)uFlags != 6 )
    {
      if ( (unsigned __int8)uFlags != 7 )
        goto LABEL_37;
      if ( !dwItem1 )
        goto LABEL_37;
      pv = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, v10);
      dwItem1 = pv;
      if ( !pv )
        goto LABEL_37;
      goto LABEL_24;
    }
    if ( dwItem1 )
    {
      if ( (int)ParsePrinterName((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL) < 0 )
        goto LABEL_37;
      dwItem1 = pv;
      if ( !dwItem2 )
        goto LABEL_24;
      DataAndFlags = ParsePrinterName((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&v40, 0LL);
LABEL_51:
      if ( DataAndFlags < 0 )
        goto LABEL_37;
      v12 = (const struct _ITEMIDLIST_ABSOLUTE *)v40;
      goto LABEL_27;
    }
LABEL_73:
    dwItem1 = *(LPCVOID *)dwResult;
    v12 = *(const struct _ITEMIDLIST_ABSOLUTE **)dwResult;
LABEL_28:
    if ( wEventId && ((wEventId & 0x8000000) == 0 && !dwItem1 || (wEventId & 0x20001) != 0 && !v12) )
      goto LABEL_37;
    if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
      _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
    v13 = (HWND)SCNGetWindow(0LL);
    v14 = (char *)v13;
    if ( !v13 )
      goto LABEL_37;
    GetWindowThreadProcessId(v13, &dwProcessId);
    lpdwResult = GetTickCount();
    v15 = SHChangeNotification_Create(
            0,
            wEventId,
            uFlags,
            (const struct _ITEMIDLIST_ABSOLUTE *)dwItem1,
            dwItem1a,
            dwProcessId,
            lpdwResult);
    if ( !v15 )
      goto LABEL_37;
    v16 = dwProcessId;
    if ( (uFlags & 0x3000) == 0x1000 )
    {
      if ( (unsigned int)SendMessageTimeoutW(
                           (HWND)v14,
                           0x403u,
                           (WPARAM)v15,
                           dwProcessId,
                           0x32u,
                           0x1388u,
                           (PDWORD_PTR)dwResult) )
        goto LABEL_37;
      LastError = GetLastError();
      if ( LastError == 1400 )
        goto LABEL_95;
      if ( LastError == 1460 && !IsNTUserPresent() )
      {
        LODWORD(uTimeout) = 1027;
        wil::details::in1diag3::Log_GetLastErrorMsg(
          retaddr,
          (void *)0x6D,
          (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
          v14,
          uTimeout,
          v15,
          v16);
        goto LABEL_37;
      }
    }
    if ( SendNotifyMessageW((HWND)v14, 0x403u, (WPARAM)v15, v16) )
      goto LABEL_37;
LABEL_95:
    SHFreeShared(v15, dwProcessId);
    goto LABEL_37;
  }
  if ( wEventId == 0x40000 )
  {
    v32 = 0;
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW == -1 )
    {
      LODWORD(dwItem1) = 0;
    }
    else
    {
      LODWORD(dwItem1) = 1 << DriveNumberW;
      v32 = 1 << DriveNumberW;
    }
    if ( dwItem2 )
    {
      v23 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v23 != -1 )
      {
        LODWORD(dwItem1) = (1 << v23) | (unsigned int)dwItem1;
        v32 = (int)dwItem1;
      }
    }
    if ( !v32 )
      goto LABEL_37;
    goto LABEL_41;
  }
  if ( !dwItem1 )
    goto LABEL_73;
  v31 = 0;
  if ( wEventId <= 256 )
  {
    if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
      goto LABEL_22;
LABEL_49:
    v31 = 16;
    goto LABEL_22;
  }
  if ( wEventId == 0x20000 || wEventId == 512 || wEventId == 1024 || wEventId == 4096 )
    goto LABEL_49;
LABEL_22:
  memset_0(v43, 0, sizeof(v43));
  *(_DWORD *)v43 = v31;
  if ( (int)SHSimpleIDListFromFindDataAndFlags(dwItem1, v43, v11, &pv) >= 0 )
  {
    dwItem1 = pv;
    if ( !dwItem2 )
    {
LABEL_24:
      v12 = 0LL;
      goto LABEL_28;
    }
    memset_0(v43, 0, sizeof(v43));
    *(_DWORD *)v43 = v31;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags(dwItem2, v43, v20, &v40);
    goto LABEL_51;
  }
LABEL_37:
  if ( !v37 )
    CoUninitialize();
  CoTaskMemFree(pv);
  CoTaskMemFree(v40);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v17, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
