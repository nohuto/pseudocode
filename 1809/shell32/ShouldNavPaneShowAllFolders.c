/*
 * XREFs of ShouldNavPaneShowAllFolders @ 0x1800942D0
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180001BC0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180093FD8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F6AE0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F7E60 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8B30 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804C7620 (-Initialize@CLibraryFolderContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1804D1438 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180094388 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

__int64 ShouldNavPaneShowAllFolders()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowAllFolders;
  v1 = 0;
  if ( !g_tbNavPaneShowAllFolders )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneShowAllFolders",
           0);
    g_tbNavPaneShowAllFolders = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
