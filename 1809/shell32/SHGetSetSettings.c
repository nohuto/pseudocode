/*
 * XREFs of SHGetSetSettings @ 0x180088770
 * Callers:
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001E140 (-GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180082B50 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x180086CA8 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x180086DB0 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x1800870C0 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ReadCabinetState @ 0x180087920 (ReadCabinetState.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180088298 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18008C8E0 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18009CF2C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x1800BAA24 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800E6190 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     PathMakePretty @ 0x1800EBE98 (PathMakePretty.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E16A4 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ShowSuperHidden @ 0x1801F64B0 (ShowSuperHidden.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18022912C (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     DllInstall @ 0x18022D510 (DllInstall.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802327C0 (-Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18024A870 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     SHBrowseForFolderA @ 0x18025C280 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025C4B0 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x18027F340 (SHGetSettings.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802B5A50 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802C85F0 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C8CA0 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1802C9040 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x180301610 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x180301860 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18040F59C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180410A98 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180451A10 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180452384 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048DEA0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForceFullRefresh@@YAJXZ @ 0x180498048 (-ForceFullRefresh@@YAJXZ.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804B064C (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B11D8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804C8BD8 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804FBD90 (-GetViewOptionsForDispatch@@YAKXZ.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x1805006C0 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800887F4 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180088AAC (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  CachedShellState *v6; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( lpss || dwMask || !bSet )
  {
    AcquireSRWLockShared(&g_srwCachedShellState);
    v6 = CachedShellState::Get(&v7);
    CachedShellState::GetSetSettings(v6, lpss, dwMask, bSet, v7);
    ReleaseSRWLockShared(&g_srwCachedShellState);
  }
  else
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  }
}
