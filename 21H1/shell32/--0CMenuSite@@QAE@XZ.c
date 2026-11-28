/*
 * XREFs of ??0CMenuSite@@QAE@XZ @ 0x69CD0B47
 * Callers:
 *     _CMenuBandSite_CreateInstance@12 @ 0x69CD12C0 (_CMenuBandSite_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CMenuSite *__thiscall CMenuSite::CMenuSite(CMenuSite *this)
{
  CMenuSite *result; // eax

  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_DWORD *)this = &CMenuSite::`vftable'{for `IBandSite'};
  *((_DWORD *)this + 1) = &CMenuSite::`vftable'{for `IDeskBarClient'};
  *((_DWORD *)this + 2) = &CMenuSite::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 3) = &CMenuSite::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 4) = &CMenuSite::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 5) = &CMenuSite::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 6) = &CMenuSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CMenuSite::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 14) = 1;
  return result;
}
