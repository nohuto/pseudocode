/*
 * XREFs of SHChangeNotify @ 0x18004EDE0
 * Callers:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180067930 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18007B154 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     UpdateRecycleBinIcon @ 0x180097D84 (UpdateRecycleBinIcon.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800AD010 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     IconCacheFlush @ 0x1800BCD60 (IconCacheFlush.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EAF3C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EBB14 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800EC7D0 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F7238 (GenerateUserAssocChangeNotification.c)
 *     CreateWriteCloseFile @ 0x1801948DC (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x180194A44 (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x180194B28 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x180194DB0 (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x180194F00 (Win32RemoveDirectory.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A27E0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801B1CC0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B82F8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801D5F18 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x1801E6C80 (SHHelpShortcuts_RunDLL_Common.c)
 *     CheckWinIniForAssocs @ 0x1801F4FB0 (CheckWinIniForAssocs.c)
 *     DeleteItemsInDataObject @ 0x1801F5648 (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801FAC18 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x180208FC4 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x180209800 (SHCreateLinksEx.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180250518 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180257494 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x180259B90 (SHUpdateImageW.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802776C0 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180277770 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180277BA0 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1802786D0 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180278770 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18027FD00 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180285298 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18028A8E0 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x18029BD40 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x1802A0514 (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802A07E8 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802A1320 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C46F0 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802C5F30 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9FC0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802EA7E0 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802F0638 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F11FC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x180307690 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18030C980 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031D6B0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x18031F9A0 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031FAE0 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031FC40 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803369A0 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180336B4C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x1803446F8 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18035D1C4 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18035D478 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180365E00 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x18036F9B0 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803702C0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180370470 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x180370868 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180379050 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180379D90 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::Run @ 0x18038BD20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___--Run.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C8E8 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x1803E0F50 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803EA4F8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803F6F90 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F75D0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     DataObj_SaveToFile @ 0x180411094 (DataObj_SaveToFile.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180412394 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180412B18 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180413250 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180413E5C (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180414554 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041E070 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041E560 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180420390 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804216E8 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180426D1C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E9B0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EB5C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042EE4C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EF0C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042F124 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18045272C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18046F260 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18046F760 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18046F850 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1804701B4 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18047248C (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047D34C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180492190 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A22D4 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804A4A40 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C1360 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C34B4 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D563C (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D8CEC (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D9CA0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SHSendChangeMenuNotify @ 0x1804ED954 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1804F1930 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x180514F1C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1805411C0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18055D894 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x18055DDCC (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055DEA4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18055DFC8 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x18001ACF4 (Printjob_GetPidl.c)
 *     _ParsePrinterName @ 0x18001AE68 (_ParsePrinterName.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004D4AC (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x18004F174 (_SCNGetWindow.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18004F228 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x1800B1E04 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     McTemplateU0d @ 0x1801DEAC0 (McTemplateU0d.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x1801EEAC4 (-IsNTUserPresent@@YA_NXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180257494 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x180257C38 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  __int64 v7; // rcx
  DWORD v8; // r15d
  struct _WIN32_FIND_DATAW *v9; // r14
  const void *v10; // r13
  int v11; // r12d
  __int64 v12; // r8
  __int64 v13; // r8
  HWND v14; // rax
  char *v15; // rdi
  DWORD TickCount; // eax
  __int16 v17; // si
  void *v18; // rbx
  bool v19; // zf
  LPARAM v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r8
  int DataAndFlags; // eax
  int DriveNumberW; // eax
  int v25; // eax
  UINT v26; // edx
  DWORD LastError; // eax
  __int64 uTimeout; // [rsp+28h] [rbp-D8h]
  int v29; // [rsp+40h] [rbp-C0h]
  DWORD dwProcessId; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v32; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR dwResult; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v34; // [rsp+60h] [rbp-A0h] BYREF
  int v35; // [rsp+62h] [rbp-9Eh]
  int v36; // [rsp+66h] [rbp-9Ah]
  __int16 v37; // [rsp+6Ah] [rbp-96h]
  struct _WIN32_FIND_DATAW v38; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pwszDst[264]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  LODWORD(dwResult) = uFlags;
  v8 = 0;
  if ( !SCNGetWindow(0LL) )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(v7, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  v9 = 0LL;
  pv = 0LL;
  v10 = 0LL;
  v32 = 0LL;
  v11 = 0;
  v29 = SHCoInitialize();
  if ( !(_BYTE)dwResult )
  {
    if ( wEventId == 0x40000 )
    {
      FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
      goto LABEL_30;
    }
    v9 = (struct _WIN32_FIND_DATAW *)dwItem1;
    v10 = dwItem2;
    goto LABEL_21;
  }
  switch ( (unsigned __int8)dwResult )
  {
    case 1u:
LABEL_68:
      if ( dwItem1 )
      {
        SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
        v10 = pwszDst;
      }
      if ( dwItem2 )
      {
        if ( v8 )
        {
          v9 = (struct _WIN32_FIND_DATAW *)dwItem2;
        }
        else
        {
          SHAnsiToUnicode((PCSTR)dwItem2, (PWSTR)&v38, 260);
          v9 = &v38;
        }
      }
      if ( v8 )
        v26 = 7;
      else
        v26 = (v11 != 0) + 5;
      SHChangeNotify(wEventId, v26, v10, v9);
      goto LABEL_30;
    case 2u:
LABEL_67:
      v11 = 1;
      goto LABEL_68;
    case 3u:
LABEL_36:
      v35 = (int)dwItem1;
      v34 = 10;
      v9 = (struct _WIN32_FIND_DATAW *)&v34;
      v36 = (int)dwItem2;
      v10 = 0LL;
      v37 = 0;
      goto LABEL_21;
    case 4u:
      v8 = 1;
      goto LABEL_67;
  }
  if ( (unsigned __int8)dwResult != 5 )
  {
    if ( (unsigned __int8)dwResult != 6 )
    {
      if ( (unsigned __int8)dwResult != 7 )
        goto LABEL_30;
      if ( !dwItem1 )
        goto LABEL_30;
      pv = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, v12);
      v9 = (struct _WIN32_FIND_DATAW *)pv;
      if ( !pv )
        goto LABEL_30;
      goto LABEL_21;
    }
    if ( !dwItem1 )
      goto LABEL_21;
    if ( (int)ParsePrinterName((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL) < 0 )
      goto LABEL_30;
    v9 = (struct _WIN32_FIND_DATAW *)pv;
    if ( !dwItem2 )
    {
LABEL_21:
      if ( wEventId && ((wEventId & 0x8000000) == 0 && !v9 || (wEventId & 0x20001) != 0 && !v10) )
        goto LABEL_30;
      if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
        _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
      v14 = (HWND)SCNGetWindow(0LL);
      v15 = (char *)v14;
      if ( !v14 )
        goto LABEL_30;
      GetWindowThreadProcessId(v14, &dwProcessId);
      TickCount = GetTickCount();
      v17 = dwResult;
      v18 = SHChangeNotification_Create(
              0,
              wEventId,
              dwResult,
              (const struct _ITEMIDLIST_ABSOLUTE *)v9,
              (const struct _ITEMIDLIST_ABSOLUTE *)v10,
              dwProcessId,
              TickCount);
      if ( !v18 )
        goto LABEL_30;
      v19 = (v17 & 0x3000) == 4096;
      v20 = dwProcessId;
      if ( v19 )
      {
        if ( SendMessageTimeoutW((HWND)v15, 0x403u, (WPARAM)v18, dwProcessId, 0x32u, 0x1388u, &dwResult) )
          goto LABEL_30;
        LastError = GetLastError();
        if ( LastError == 1400 )
          goto LABEL_84;
        if ( LastError == 1460 && !IsNTUserPresent() )
        {
          LODWORD(uTimeout) = 1027;
          wil::details::in1diag3::Log_GetLastErrorMsg(
            retaddr,
            (void *)0x7C,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
            v15,
            uTimeout,
            v18,
            v20);
          goto LABEL_30;
        }
      }
      if ( SendNotifyMessageW((HWND)v15, 0x403u, (WPARAM)v18, v20) )
        goto LABEL_30;
LABEL_84:
      SHFreeShared(v18, dwProcessId);
      goto LABEL_30;
    }
    DataAndFlags = ParsePrinterName((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&v32, 0LL);
LABEL_43:
    if ( DataAndFlags < 0 )
      goto LABEL_30;
    v10 = v32;
    goto LABEL_21;
  }
  if ( wEventId == 0x40000 )
  {
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW != -1 )
      LODWORD(v9) = 1 << DriveNumberW;
    if ( dwItem2 )
    {
      v25 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v25 != -1 )
        LODWORD(v9) = (1 << v25) | (unsigned int)v9;
    }
    LODWORD(dwItem1) = (_DWORD)v9;
    if ( !(_DWORD)v9 )
      goto LABEL_30;
    goto LABEL_36;
  }
  if ( !dwItem1 )
    goto LABEL_21;
  if ( wEventId <= 256 )
  {
    if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
      goto LABEL_19;
LABEL_41:
    v8 = 16;
    goto LABEL_19;
  }
  if ( wEventId == 0x20000 || wEventId == 512 || wEventId == 1024 || wEventId == 4096 )
    goto LABEL_41;
LABEL_19:
  memset_0(&v38.ftCreationTime, 0, 0x24CuLL);
  v38.dwFileAttributes = v8;
  if ( (int)SHSimpleIDListFromFindDataAndFlags((const WCHAR *)dwItem1, &v38, v13, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v9 = (struct _WIN32_FIND_DATAW *)pv;
    if ( !dwItem2 )
      goto LABEL_21;
    memset_0(&v38.ftCreationTime, 0, 0x24CuLL);
    v38.dwFileAttributes = v8;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags((const WCHAR *)dwItem2, &v38, v22, (LPITEMIDLIST *)&v32);
    goto LABEL_43;
  }
LABEL_30:
  if ( !v29 )
    CoUninitialize();
  CoTaskMemFree(pv);
  CoTaskMemFree(v32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v21, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
