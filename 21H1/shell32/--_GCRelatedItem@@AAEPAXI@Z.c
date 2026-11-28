/*
 * XREFs of ??_GCRelatedItem@@AAEPAXI@Z @ 0x69AD0987
 * Callers:
 *     ?Release@CRelatedItem@@UAGKXZ @ 0x69AD0B70 (-Release@CRelatedItem@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CRelatedItem *__thiscall CRelatedItem::`scalar deleting destructor'(CRelatedItem *this, unsigned int a2)
{
  *(_DWORD *)this = &CRelatedItem::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 2);
  operator delete(this);
  return this;
}
