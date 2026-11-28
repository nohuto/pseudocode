/*
 * XREFs of ??_ECHomeGroupEnumeratorBase@@MAEPAXI@Z @ 0x69B68460
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHomeGroupEnumeratorBase *__thiscall CHomeGroupEnumeratorBase::`vector deleting destructor'(
        CHomeGroupEnumeratorBase *this,
        char a2)
{
  *(_DWORD *)this = &CHomeGroupEnumeratorBase::`vftable';
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
