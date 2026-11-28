/*
 * XREFs of ??_ECTaskCondition@@UAEPAXI@Z @ 0x698ADF30
 * Callers:
 *     ?Release@CTaskCondition@@UAGKXZ @ 0x698ADEF0 (-Release@CTaskCondition@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTaskCondition *__thiscall CTaskCondition::`vector deleting destructor'(CTaskCondition *this, char a2)
{
  *(_DWORD *)this = &CTaskCondition::`vftable'{for `CTaskConditionBase'};
  *((_DWORD *)this + 3) = &CTaskCondition::`vftable'{for `ITaskConditionInit'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 5);
  *(_DWORD *)this = &CTaskConditionBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C);
  return this;
}
