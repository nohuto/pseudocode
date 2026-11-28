/*
 * XREFs of ??1CDesktopBrowser@@IAE@XZ @ 0x69978DD1
 * Callers:
 *     ?Release@CDesktopBrowser@@UAGKXZ @ 0x698FFB70 (-Release@CDesktopBrowser@@UAGKXZ.c)
 *     ?s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z @ 0x69931660 (-s_DesktopWndProc@CDesktopBrowser@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IAEJPAUHACCEL__@@@Z @ 0x699057CE (-_SetAcceleratorMenu@CDesktopBrowser@@IAEJPAUHACCEL__@@@Z.c)
 *     ??1CProfferService@@IAE@XZ @ 0x6995501A (--1CProfferService@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ @ 0x699686D7 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??_GCDesktopWallpaper@@QAEPAXI@Z @ 0x69978F4F (--_GCDesktopWallpaper@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x69A39E17 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$C.c)
 */

void __thiscall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  IUnknown *v2; // esi
  void **v3; // eax
  DWORD *v4; // esi
  int v5; // ebx
  int v6; // ecx
  int v7; // ecx
  CDesktopWallpaper *v8; // ecx
  LPARAM v9; // [esp+0h] [ebp-24h]
  void *v10; // [esp+10h] [ebp-14h] BYREF

  v2 = (IUnknown *)((char *)this + 8);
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
  *((_DWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 17) = 42;
  if ( *((_DWORD *)this + 16) )
  {
    *((_DWORD *)this + 16) = 0;
    v10 = 0;
    v3 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWaitCursorManager>>(&v10);
    if ( IUnknown_QueryService(v2, &IID_IWaitCursorManager, &_GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v10 + 20))(*(_DWORD *)(*(_DWORD *)v10 + 20), v10, 1);
    Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease((CWaitCursorManager **)&v10);
  }
  v4 = (DWORD *)((char *)this + 256);
  v5 = 20;
  do
  {
    if ( *v4 != -1 )
      PostThreadMessageW(*v4, 0x12u, 0LL, v9);
    ++v4;
    --v5;
  }
  while ( v5 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 116) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 116) + 8),
    *((_DWORD *)this + 116));
  v6 = *((_DWORD *)this + 120);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      *((_DWORD *)this + 120));
  v7 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 21) = 0;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 22);
  v8 = (CDesktopWallpaper *)*((_DWORD *)this + 62);
  if ( v8 )
    CDesktopWallpaper::`scalar deleting destructor'(v8, *((_DWORD *)this + 62));
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 40));
}
