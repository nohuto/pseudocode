/*
 * XREFs of ??1CTrackShellMenu@@EAE@XZ @ 0x69CD2C83
 * Callers:
 *     ??_ECTrackShellMenu@@EAEPAXI@Z @ 0x69CD2D80 (--_ECTrackShellMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTrackShellMenu::~CTrackShellMenu(CTrackShellMenu *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  v2 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_DWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
}
