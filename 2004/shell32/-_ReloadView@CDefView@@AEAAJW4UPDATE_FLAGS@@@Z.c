/*
 * XREFs of ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B24E0
 * Callers:
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B2484 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x1801FE364 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180038298 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B2578 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_ReloadView(__int64 a1, unsigned int a2)
{
  unsigned int v4; // esi

  v4 = 1;
  if ( !*(_DWORD *)(a1 + 1012) && (*(_DWORD *)(a1 + 800) & 0x20000) == 0 )
  {
    *(_DWORD *)(a1 + 1012) = 1;
    v4 = 0;
    if ( (a2 & 2) != 0 )
      CDefView::_ReloadSettings((CDefView *)a1, a2);
    if ( (a2 & 0x100) != 0 )
      CDefView::_FireEvent((CDefView *)a1, 198, 0LL);
    if ( (a2 & 1) != 0 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1304)) & 0x80000) == 0
      || (a2 & 0x20) != 0 )
    {
      v4 = CDefView::_ReloadItems(a1, a2);
    }
    *(_DWORD *)(a1 + 1012) = 0;
  }
  return v4;
}
