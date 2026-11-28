/*
 * XREFs of ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z @ 0x180082914
 * Callers:
 *     SHCreateDesktop @ 0x1800C9AC0 (SHCreateDesktop.c)
 * Callees:
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x180082AFC (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CDesktopBrowser *__fastcall CDesktopBrowser::CDesktopBrowser(CDesktopBrowser *this, struct IDeskTray *a2)
{
  unsigned int v2; // esi
  _DWORD *v5; // rax

  v2 = 0;
  *((_DWORD *)this + 32) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IAnimatedWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 33) = 1;
  *((_DWORD *)this + 58) = 0;
  *((_WORD *)this + 118) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_BYTE *)this + 288) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  *((_BYTE *)this + 289) = 0;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 81) = a2;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = 0LL;
  *((_DWORD *)this + 174) = 0;
  *((_BYTE *)this + 700) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  (*(void (__fastcall **)(struct IDeskTray *))(*(_QWORD *)a2 + 8LL))(a2);
  v5 = (_DWORD *)((char *)this + 440);
  do
  {
    *v5 = -1;
    ++v2;
    ++v5;
  }
  while ( v2 < 0x14 );
  return this;
}
