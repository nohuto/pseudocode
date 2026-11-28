/*
 * XREFs of ?SHCoInitialize@@YAJXZ @ 0x1800437B0
 * Callers:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18002A510 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180045254 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x180067D1C (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18007B29C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800B99E0 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     _GenerateCompletionList @ 0x1800F11F0 (_GenerateCompletionList.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800F2188 (--0CAutoComplete@@QEAA@XZ.c)
 *     RunFileDlg @ 0x180101B00 (RunFileDlg.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18011AB60 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A5AD0 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A659C (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AA070 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC480 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x1801E353C (-_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z.c)
 *     SHFormatDrive @ 0x1801FCF70 (SHFormatDrive.c)
 *     SHGetLocalizedName @ 0x180206040 (SHGetLocalizedName.c)
 *     SHGetLocalizedNameAlloc @ 0x1802060F0 (SHGetLocalizedNameAlloc.c)
 *     SHRemoveLocalizedName @ 0x180206460 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x180206500 (SHSetLocalizedName.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x18023D410 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     SHBrowseForFolderA @ 0x18025C280 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025C4B0 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18026F1D0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x180274CD0 (SHEmptyRecycleBinW.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802BDC98 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x180305E00 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180307140 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x18035FEC0 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18036A9F0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180376190 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180376300 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180376510 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF370 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF3F0 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF450 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x180401570 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042FF60 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x180455930 (-s_WorkThreadProc@CMCJob@@CAKPEAX@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180455C7C (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180462D64 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180479128 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     SHSetUserPictureBytes @ 0x1804E25DC (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804E2740 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804E27E0 (SHUserSetPasswordHint.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x1804F15F0 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize(void)
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
