/*
 * XREFs of ??_ECLimitedMalloc@@UAEPAXI@Z @ 0x69C9CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CLimitedMalloc *__thiscall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  *(_DWORD *)this = &CLimitedMalloc::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  *(_DWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
