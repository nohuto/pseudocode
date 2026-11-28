/*
 * XREFs of ??_GCBSCLocalCopyHelper@@AAEPAXI@Z @ 0x69C3C449
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@UAGKXZ @ 0x69C3C7A0 (-Release@CBSCLocalCopyHelper@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CBSCLocalCopyHelper *__thiscall CBSCLocalCopyHelper::`scalar deleting destructor'(
        CBSCLocalCopyHelper *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
  *((_DWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  SafeRelease<IBindCtx>((CThreadBindCtx **)this + 5);
  operator delete(this);
  return this;
}
