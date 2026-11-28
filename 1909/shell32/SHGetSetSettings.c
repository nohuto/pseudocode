/*
 * XREFs of SHGetSetSettings @ 0x1800B68E0
 * Callers:
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800165C0 (-GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x180019620 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18001CCE0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ReadCabinetState @ 0x18002E3E0 (ReadCabinetState.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x180052390 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005398C (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x180054008 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x18005D354 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180060044 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180072BC0 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B6418 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800D59A0 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     PathMakePretty @ 0x1800D85B0 (PathMakePretty.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801E45A0 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ShowSuperHidden @ 0x1801F8F90 (ShowSuperHidden.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18022D5D8 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     DllInstall @ 0x1802319A0 (DllInstall.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237AA0 (-Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802504EC (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     SHBrowseForFolderA @ 0x1802629A0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180262BD0 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x180285C90 (SHGetSettings.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802BB3A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802CDFC0 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE670 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1802CEA10 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x1803077E0 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x180307A30 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x18040ECAC (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804101B0 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x180453420 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180453D88 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048F580 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ForceFullRefresh@@YAJXZ @ 0x18049AAE8 (-ForceFullRefresh@@YAJXZ.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804B22F0 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B2E78 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804FD5F0 (-GetViewOptionsForDispatch@@YAKXZ.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x180501E80 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800B6964 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800B6C08 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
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
