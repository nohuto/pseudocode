/*
 * XREFs of ??1CFontPropertySetStg@@AAE@XZ @ 0x69BBB809
 * Callers:
 *     ?Release@CFontPropertySetStg@@UAGKXZ @ 0x69BBC360 (-Release@CFontPropertySetStg@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFontPropertySetStg::~CFontPropertySetStg(CFontPropertySetStg *this)
{
  void (__thiscall ***v2)(_DWORD, int); // ebx

  v2 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 5);
  *(_DWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_DWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_DWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  if ( v2 )
    (**v2)(v2, 1);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
}
