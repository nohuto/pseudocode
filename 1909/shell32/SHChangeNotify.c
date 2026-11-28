/*
 * XREFs of SHChangeNotify @ 0x180095C10
 * Callers:
 *     UpdateRecycleBinIcon @ 0x18003DDF4 (UpdateRecycleBinIcon.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x180051AC0 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     IconCacheFlush @ 0x1800C88A0 (IconCacheFlush.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800DD5BC (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800DD86C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800DE444 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x1800F6CF8 (GenerateUserAssocChangeNotification.c)
 *     CreateWriteCloseFile @ 0x180193F9C (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x180194104 (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x1801941E8 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x180194470 (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x1801945C0 (Win32RemoveDirectory.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A2020 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801B1500 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B7B38 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801D5718 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x1801E6480 (SHHelpShortcuts_RunDLL_Common.c)
 *     CheckWinIniForAssocs @ 0x1801F4770 (CheckWinIniForAssocs.c)
 *     DeleteItemsInDataObject @ 0x1801F4E08 (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801FA3D8 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x1802085A4 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x180208DE0 (SHCreateLinksEx.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024FB88 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180256B04 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x180259210 (SHUpdateImageW.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180276E60 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x180276F10 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180277340 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180277E70 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x180277F10 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18027F470 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180284A08 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18028A050 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x18029B4A0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18029FC74 (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18029FF48 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802A0A80 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C3E50 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802C5690 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9760 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802E9F80 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802EFDD8 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F099C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x180306E30 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18030C120 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18031CE50 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x18031F140 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031F280 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18031F3E0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803361A0 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033634C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180343EF8 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x18035C9D4 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x18035CC88 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180365610 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x18036F1C0 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x18036FAD0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18036FC80 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x180370078 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803788B0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803795F0 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::Run @ 0x18038B5D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___--Run.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18038C198 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x1803E08B0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803E9E58 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803F68F0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803F6F30 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     DataObj_SaveToFile @ 0x1804109F4 (DataObj_SaveToFile.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180411CF4 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180412478 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180412BB0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804137BC (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180413EB4 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x18041D9D0 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x18041DEC0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x18041FCF0 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x180421058 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18042668C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E350 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E4FC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042E7EC (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E8AC (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042EAC4 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804520FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18046EC30 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18046F130 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18046F220 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18046FB84 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x180471E5C (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x18047CD70 (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491B60 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1CB4 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804A4420 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C0DB0 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C2F04 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804D508C (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D873C (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804D96F0 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SHSendChangeMenuNotify @ 0x1804ED3A4 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1804F1380 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18051497C (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x180540BC0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x18055D2B4 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x18055D7EC (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x18055D8C4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x18055D9E8 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x18000EB34 (Printjob_GetPidl.c)
 *     _ParsePrinterName @ 0x18000ECA8 (_ParsePrinterName.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009432C (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x180095FA4 (_SCNGetWindow.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x180096058 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18009626C (-SHCoInitialize@@YAJXZ.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x1800CB294 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     McTemplateU0d @ 0x1801DE2C0 (McTemplateU0d.c)
 *     ?IsNTUserPresent@@YA_NXZ @ 0x1801EE2B4 (-IsNTUserPresent@@YA_NXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180256B04 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x1802572B8 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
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
