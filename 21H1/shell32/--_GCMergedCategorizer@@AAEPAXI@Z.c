/*
 * XREFs of ??_GCMergedCategorizer@@AAEPAXI@Z @ 0x69B622AD
 * Callers:
 *     ?Release@CMergedCategorizer@@UAGKXZ @ 0x69B64DE0 (-Release@CMergedCategorizer@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMergedCategorizer *__thiscall CMergedCategorizer::`scalar deleting destructor'(
        CMergedCategorizer *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
  *((_DWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  operator delete(this);
  return this;
}
