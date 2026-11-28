/*
 * XREFs of SHGetSetSettings @ 0x1800836D0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800133F0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x1800707A4 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180078C28 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180078E0C (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18007B19C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ReadCabinetState @ 0x180083510 (ReadCabinetState.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800AC890 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     PathMakePretty @ 0x1800DCDE8 (PathMakePretty.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x18019C15C (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ShowSuperHidden @ 0x1801AFD54 (ShowSuperHidden.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x1801DF7D8 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     DllInstall @ 0x1801E36F0 (DllInstall.c)
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801E80C0 (-GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801E9160 (-Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802020F4 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     SHBrowseForFolderA @ 0x180215F60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180216160 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x1802363F0 (SHGetSettings.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18025E390 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026F990 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180270000 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x180270334 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x1802A53B0 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x1802A55F0 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18039F250 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803A4C7C (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1803A6888 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803A7074 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803E4630 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803E4E68 (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18041540C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18041DE20 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804284C0 (-Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x18043CBA4 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x18043D62C (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x1804559E4 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804866DC (-GetViewOptionsForDispatch@@YAKXZ.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18048AB30 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800837C8 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180083FD8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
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
