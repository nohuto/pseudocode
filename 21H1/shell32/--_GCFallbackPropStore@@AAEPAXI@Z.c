/*
 * XREFs of ??_GCFallbackPropStore@@AAEPAXI@Z @ 0x69B95914
 * Callers:
 *     ?Release@CFallbackPropStore@@UAGKXZ @ 0x69B976D0 (-Release@CFallbackPropStore@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CFallbackPropStore *__thiscall CFallbackPropStore::`scalar deleting destructor'(
        CFallbackPropStore *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CFallbackPropStore::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  operator delete(this);
  return this;
}
