/*
 * XREFs of ??1CFolder2Shim@@AAE@XZ @ 0x69BFFBC7
 * Callers:
 *     ?Release@CFolder2Shim@@UAGKXZ @ 0x69BFFFE0 (-Release@CFolder2Shim@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolder2Shim::~CFolder2Shim(CFolder2Shim *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CFolder2Shim::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  v2 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
}
