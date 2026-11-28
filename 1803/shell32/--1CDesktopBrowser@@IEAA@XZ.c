/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ @ 0x1804146F0
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800765E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180077A70 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A290 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800D37B0 (--1CProfferService@@IEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1804148D0 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x180417950 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 */

void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  unsigned __int64 v1; // rdi
  unsigned int v3; // esi
  DWORD *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // edx
  CDesktopWallpaper *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *((_DWORD *)this + 33) = 42;
  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  v1 = (unsigned __int64)this + 16;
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
  if ( *((_DWORD *)this + 32) )
  {
    *((_DWORD *)this + 32) = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)(v1 & -(__int64)(this != 0LL)),
           &IID_IWaitCursorManager,
           &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&ppvOut);
  }
  v3 = 0;
  v4 = (DWORD *)((char *)this + 448);
  do
  {
    if ( *v4 != -1 )
      PostThreadMessageW(*v4, 0x12u, 0LL, 0LL);
    ++v3;
    ++v4;
  }
  while ( v3 < 0x14 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 82) + 16LL))(*((_QWORD *)this + 82));
  v5 = *((_QWORD *)this + 85);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 21);
  v8 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
  if ( v8 )
    CDesktopWallpaper::`scalar deleting destructor'(v8, v7);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 80));
}
