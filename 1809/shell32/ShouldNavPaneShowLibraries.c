/*
 * XREFs of ShouldNavPaneShowLibraries @ 0x180093EC0
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x180093E7C (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803F6AE0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F7E60 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F8B30 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x180094388 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800968E8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 ShouldNavPaneShowLibraries()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  _ValidateNavPaneSettings();
  v0 = g_tbNavPaneShowLibraries;
  v1 = 0;
  if ( !g_tbNavPaneShowLibraries )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
                L"System.IsPinnedToNameSpaceTree",
                0,
                &v3) < 0
      || (v0 = 1, !v3) )
    {
      v0 = 2;
    }
    g_tbNavPaneShowLibraries = v0;
  }
  LOBYTE(v1) = v0 == 1;
  return v1;
}
