/*
 * XREFs of ??1CShortcut@@EAE@XZ @ 0x69CCD225
 * Callers:
 *     ??_GCShortcut@@EAEPAXI@Z @ 0x69CCD296 (--_GCShortcut@@EAEPAXI@Z.c)
 *     ?Release@CShortcut@@UAGKXZ @ 0x69CCD490 (-Release@CShortcut@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShortcut::~CShortcut(CShortcut *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 10);
  *(_DWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_DWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 7);
}
