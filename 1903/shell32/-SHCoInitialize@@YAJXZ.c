/*
 * XREFs of ?SHCoInitialize@@YAJXZ @ 0x18004F43C
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180036D48 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x18004E1C0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800668F4 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800979C0 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1800BD204 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800D1FA8 (--0CAutoComplete@@QEAA@XZ.c)
 *     _GenerateCompletionList @ 0x1800D32A0 (_GenerateCompletionList.c)
 *     RunFileDlg @ 0x1800F9560 (RunFileDlg.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A8000 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A8B9C (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AC5D0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BF050 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x1801E6C2C (-_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z.c)
 *     SHFormatDrive @ 0x180200380 (SHFormatDrive.c)
 *     SHGetLocalizedName @ 0x180209C20 (SHGetLocalizedName.c)
 *     SHGetLocalizedNameAlloc @ 0x180209CD0 (SHGetLocalizedNameAlloc.c)
 *     SHRemoveLocalizedName @ 0x18020A060 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x18020A100 (SHSetLocalizedName.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x1802159F4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18022E220 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x180243760 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     SHBrowseForFolderA @ 0x180263320 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180263550 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180275F10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x18027BA70 (SHEmptyRecycleBinW.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1802C3ED8 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18030C850 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18030D460 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180365E00 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180370470 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x18037BA70 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x18037BBE0 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x18037BDF0 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF030 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF0B0 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF110 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1804012B0 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x18042E5D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x180457930 (-s_WorkThreadProc@CMCJob@@CAKPEAX@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180457CC4 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x180464CF4 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x18047AAF8 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     SHSetUserPictureBytes @ 0x1804E3910 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804E3A70 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804E3B10 (SHUserSetPasswordHint.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x1804F2050 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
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
