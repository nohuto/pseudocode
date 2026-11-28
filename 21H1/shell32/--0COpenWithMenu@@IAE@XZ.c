/*
 * XREFs of ??0COpenWithMenu@@IAE@XZ @ 0x699605B8
 * Callers:
 *     _COpenWithMenu_CreateInstance@12 @ 0x69960510 (_COpenWithMenu_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

COpenWithMenu *__thiscall COpenWithMenu::COpenWithMenu(COpenWithMenu *this)
{
  *(_DWORD *)this = &COpenWithMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = &COpenWithMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &COpenWithMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 4) = &COpenWithMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &COpenWithMenu::`vftable'{for `IOpenWithTypeOverride'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  return this;
}
