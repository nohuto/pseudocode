/*
 * XREFs of ??1CManageLibraryLocationBase@@MAE@XZ @ 0x69BFC304
 * Callers:
 *     ??1CManageLibraryDialog@@UAE@XZ @ 0x69BFC25A (--1CManageLibraryDialog@@UAE@XZ.c)
 *     ??_ECManageLibraryLocationBase@@MAEPAXI@Z @ 0x69BFC450 (--_ECManageLibraryLocationBase@@MAEPAXI@Z.c)
 *     ??1CLibraryPropHandler@@EAE@XZ @ 0x69C9F1DA (--1CLibraryPropHandler@@EAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CManageLibraryLocationBase::~CManageLibraryLocationBase(CManageLibraryLocationBase *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CManageLibraryLocationBase::`vftable'{for `ICommDlgBrowser'};
  v2 = *((_DWORD *)this + 76);
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 1) = &CManageLibraryLocationBase::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CManageLibraryLocationBase::`vftable'{for `IDispatch'};
  *((_DWORD *)this + 3) = &CManageLibraryLocationBase::`vftable'{for `CSaveLocationPropertyBag'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 77);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 82);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 83);
}
