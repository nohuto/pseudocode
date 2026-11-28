/*
 * XREFs of ??1CResultsMenuWrap@@EAE@XZ @ 0x69BB1CB9
 * Callers:
 *     ??_ECResultsMenuWrap@@EAEPAXI@Z @ 0x69BB1E20 (--_ECResultsMenuWrap@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CContextMenuForwarder@@MAE@XZ @ 0x69BB1A43 (--1CContextMenuForwarder@@MAE@XZ.c)
 */

void __thiscall CResultsMenuWrap::~CResultsMenuWrap(CResultsMenuWrap *this)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 17);
  *(_DWORD *)this = &CResultsMenuWrap::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 1) = &CResultsMenuWrap::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = &CResultsMenuWrap::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CResultsMenuWrap::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_DWORD *)this + 5) = &CResultsMenuWrap::`vftable'{for `IContextMenuForProgInvoke'};
  *((_DWORD *)this + 6) = &CResultsMenuWrap::`vftable'{for `IServiceProvider'};
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CContextMenuForwarder::~CContextMenuForwarder(this);
}
