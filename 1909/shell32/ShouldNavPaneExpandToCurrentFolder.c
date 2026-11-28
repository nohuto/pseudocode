/*
 * XREFs of ShouldNavPaneExpandToCurrentFolder @ 0x1800BFAA0
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006AFF0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x1800BFCE4 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F6010 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F73A0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8148 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800BFAF8 (-_ValidateNavPaneSettings@@YAXXZ.c)
 */

__int64 ShouldNavPaneExpandToCurrentFolder()
{
  int v0; // eax
  unsigned int v1; // ebx

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneExpandToCurrentFolder;
  v1 = 0;
  if ( !g_tbNavPaneExpandToCurrentFolder )
  {
    v0 = 2
       - SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"NavPaneExpandToCurrentFolder",
           0);
    g_tbNavPaneExpandToCurrentFolder = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
