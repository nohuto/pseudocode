/*
 * XREFs of SHGetPathFromIDListEx @ 0x1800DD1F0
 * Callers:
 *     ILIsEqualByPath @ 0x1800379E8 (ILIsEqualByPath.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800DD184 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801AF844 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1801C713C (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     SHGetPathFromIDListA @ 0x1801F7D40 (SHGetPathFromIDListA.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802080E4 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1802311A4 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ILIsParentByPath @ 0x18024CF58 (ILIsParentByPath.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18024FB88 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FD90 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180250078 (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180250158 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802507C0 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x180250B18 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802EFF70 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x180327520 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ShellExecCommandFile @ 0x180329A48 (ShellExecCommandFile.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x18032CEB0 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x18038F658 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180395770 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180397120 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x18044DDF8 (-GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804A2A7C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A464C (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804E81D0 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1805032B4 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1805040E0 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180508CDC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x18050E480 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  __int64 v4; // rbp
  int v9; // eax
  void *v10; // rbx
  int v11; // edi
  BOOL v12; // edi
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  v4 = cchPath;
  if ( !cchPath )
    return 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v9 = SHGetPathFromIDListAlloc((struct _ITEMIDLIST_RELATIVE *)pidl, (LPWSTR *)&pv, uOpts);
  v10 = pv;
  v11 = v9;
  if ( v9 >= 0 )
    v11 = StringCchCopyW((char *)pszPath, v4, (char *)pv);
  v12 = v11 >= 0;
  if ( v10 )
    CoTaskMemFree(v10);
  return v12;
}
