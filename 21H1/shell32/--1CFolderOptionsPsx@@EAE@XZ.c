/*
 * XREFs of ??1CFolderOptionsPsx@@EAE@XZ @ 0x69C7CF1F
 * Callers:
 *     ??_ECFolderOptionsPsx@@EAEPAXI@Z @ 0x69C7CFA0 (--_ECFolderOptionsPsx@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderOptionsPsx::~CFolderOptionsPsx(CFolderOptionsPsx *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  v2 = *((_DWORD *)this + 7);
  *((_DWORD *)this + 7) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  *((_DWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
