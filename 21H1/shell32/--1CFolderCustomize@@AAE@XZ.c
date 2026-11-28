/*
 * XREFs of ??1CFolderCustomize@@AAE@XZ @ 0x69AAD5C2
 * Callers:
 *     ?Release@CFolderCustomize@@UAGKXZ @ 0x69AAD7A0 (-Release@CFolderCustomize@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderCustomize::~CFolderCustomize(CFolderCustomize *this)
{
  int v2; // ecx
  void *v3; // [esp-4h] [ebp-18h]

  v3 = (void *)*((_DWORD *)this + 3);
  *(_DWORD *)this = &CFolderCustomize::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
  CoTaskMemFree(v3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 271);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 4);
  v2 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
