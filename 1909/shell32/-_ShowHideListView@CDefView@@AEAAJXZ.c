/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B822C
 * Callers:
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18007745C (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B8170 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C7A9C (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180078B90 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800B832C (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  __int16 FolderFlags; // ax
  __int64 v3; // r8
  int v4; // edx
  __int64 v6; // rdx
  bool v7; // zf
  __int16 ViewFlags; // ax
  int v9; // eax
  HWND v10; // rcx

  if ( (*((_DWORD *)this + 164) || (unsigned int)IsAppCompatModeEnabled(3LL))
    && (FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)),
        v4 = *((_DWORD *)this + 200),
        (v4 & 0x400) == 0 && (FolderFlags & 0x1000) == 0) )
  {
    if ( (v4 & 0x40000) == 0 )
    {
      v6 = v4 | 0x40000u;
      v7 = *((_QWORD *)this + 80) == 0LL;
      *((_DWORD *)this + 200) = v6;
      if ( !v7 )
      {
        ViewFlags = CDefView::_GetViewFlags(this, v6, v3);
        SetWindowPos(*((HWND *)this + 80), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400 | 0x10C0u) >> 6);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v9 = *((_DWORD *)this + 200);
    if ( (v9 & 0x40000) != 0 )
    {
      v10 = (HWND)*((_QWORD *)this + 80);
      *((_DWORD *)this + 200) = v9 & 0xFFFBFFFF;
      if ( v10 )
        ShowWindow(v10, 0);
    }
  }
  return 0LL;
}
