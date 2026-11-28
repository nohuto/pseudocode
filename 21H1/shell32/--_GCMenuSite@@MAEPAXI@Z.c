/*
 * XREFs of ??_GCMenuSite@@MAEPAXI@Z @ 0x69CD0B90
 * Callers:
 *     ?Release@CMenuSite@@UAGKXZ @ 0x69CD0ED0 (-Release@CMenuSite@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMenuSite *__thiscall CMenuSite::`scalar deleting destructor'(CMenuSite *this, char a2)
{
  *(_DWORD *)this = &CMenuSite::`vftable'{for `IBandSite'};
  *((_DWORD *)this + 1) = &CMenuSite::`vftable'{for `IDeskBarClient'};
  *((_DWORD *)this + 2) = &CMenuSite::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 3) = &CMenuSite::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 4) = &CMenuSite::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 5) = &CMenuSite::`vftable'{for `IWinEventHandler'};
  *((_DWORD *)this + 6) = &CMenuSite::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CMenuSite::`vftable'{for `CImpWndProc'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
