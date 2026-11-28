/*
 * XREFs of ??0CDesktopBrowser@@QAE@PAUIDeskTray@@@Z @ 0x69953F69
 * Callers:
 *     _SHCreateDesktop@4 @ 0x69953E20 (_SHCreateDesktop@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SG_NXZ @ 0x69954098 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CDesktopBrowser *__thiscall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  _DWORD *v3; // esi

  *((_DWORD *)this + 16) = 0;
  v3 = (_DWORD *)((char *)this + 40);
  ISyncProviderChangeNotify::ISyncProviderChangeNotify((CDesktopBrowser *)((char *)this + 40));
  *v3 = &CProfferService::`vftable';
  v3[1] = 0;
  v3[2] = 0;
  v3[3] = 0;
  v3[4] = 0;
  v3[5] = 0;
  *(_DWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_DWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_DWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_DWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_DWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_DWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IAnimatedWallpaperHost'};
  *v3 = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 17) = 1;
  *((_DWORD *)this + 31) = 0;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_BYTE *)this + 176) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_DWORD *)this + 116) = a2;
  *((_BYTE *)this + 177) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 117) = 0;
  *((_DWORD *)this + 118) = 0;
  *((_DWORD *)this + 119) = 0;
  *((_DWORD *)this + 120) = 0;
  *((_DWORD *)this + 121) = 0;
  *((_DWORD *)this + 122) = 0;
  *((_DWORD *)this + 123) = 0;
  *((_DWORD *)this + 124) = 0;
  *((_DWORD *)this + 125) = 0;
  *((_BYTE *)this + 504) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  (*(void (__thiscall **)(_DWORD, struct IDeskTray *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  memset((char *)this + 256, 0xFFu, 0x50u);
  return this;
}
