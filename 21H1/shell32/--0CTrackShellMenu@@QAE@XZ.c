/*
 * XREFs of ??0CTrackShellMenu@@QAE@XZ @ 0x69CD2C1A
 * Callers:
 *     _CTrackShellMenu_CreateInstance@12 @ 0x69CD3890 (_CTrackShellMenu_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CTrackShellMenu *__thiscall CTrackShellMenu::CTrackShellMenu(CTrackShellMenu *this)
{
  _DWORD *v2; // ebx

  v2 = (_DWORD *)((char *)this + 20);
  *(_DWORD *)this = &CTrackShellMenu::`vftable'{for `ITrackShellMenu'};
  *((_DWORD *)this + 1) = &CTrackShellMenu::`vftable'{for `IShellMenu2'};
  *((_DWORD *)this + 2) = &CTrackShellMenu::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 3) = &CTrackShellMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 4) = 0;
  if ( CoCreateInstance(&CLSID_MenuBand, 0, 1u, &_GUID_ee1f7637_e138_11d1_8379_00c04fd918d0, (LPVOID *)this + 5) >= 0 )
    (**(void (__thiscall ***)(_DWORD, _DWORD, GUID *, char *))*v2)(
      **(_DWORD **)*v2,
      *v2,
      &_GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
      (char *)this + 24);
  return this;
}
