/*
 * XREFs of ??1CShellDispatch@@MAE@XZ @ 0x6990045E
 * Callers:
 *     ?Release@CShellDispatch@@UAGKXZ @ 0x69900370 (-Release@CShellDispatch@@UAGKXZ.c)
 *     ??_ECShellDispatch@@MAEPAXI@Z @ 0x6997400B (--_ECShellDispatch@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CShellDispatch::~CShellDispatch(CShellDispatch *this)
{
  *(_DWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_DWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 8) = &CShellDispatch::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 36);
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 7);
}
