/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800C69F4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180069420 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804868D0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18006A93C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180084AE8 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x18009EDC0 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1800C6B34 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, __int64 a2, LPARAM a3)
{
  unsigned __int64 v5; // rdi
  IDropTarget *v6; // rdx
  HWND v7; // rcx
  WPARAM v8; // r8
  UINT v9; // edx

  if ( (a2 & 1) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( !*((_BYTE *)this + 685) )
    {
      *((_BYTE *)this + 685) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass(this);
      UpdateWindow(*((HWND *)this + 17));
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v5 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
    if ( !*((_BYTE *)this + 684) )
    {
      *((_BYTE *)this + 684) = 1;
      *((_BYTE *)this + 687) = 1;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*((HWND *)this + 17), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass(this);
        v6 = (IDropTarget *)*((_QWORD *)this + 22);
        if ( v6 )
        {
          if ( RegisterDragDrop(*((HWND *)this + 17), v6) >= 0 )
            *((_DWORD *)this + 46) = 1;
        }
      }
    }
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v7 = (HWND)*((_QWORD *)this + 17);
    v8 = v5;
    v9 = 1116;
LABEL_12:
    PostMessageW(v7, v9, v8, a3);
    return;
  }
  if ( a3 )
  {
    v7 = (HWND)*((_QWORD *)this + 28);
    v8 = 0LL;
    v9 = 1396;
    goto LABEL_12;
  }
}
