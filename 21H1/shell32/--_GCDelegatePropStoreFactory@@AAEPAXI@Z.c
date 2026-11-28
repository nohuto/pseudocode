/*
 * XREFs of ??_GCDelegatePropStoreFactory@@AAEPAXI@Z @ 0x69C3FBB4
 * Callers:
 *     ?Release@CDelegatePropStoreFactory@@UAGKXZ @ 0x69C407A0 (-Release@CDelegatePropStoreFactory@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDelegatePropStoreFactory *__thiscall CDelegatePropStoreFactory::`scalar deleting destructor'(
        CDelegatePropStoreFactory *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CDelegatePropStoreFactory::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  operator delete(this);
  return this;
}
