/*
 * XREFs of ??_ECResultsMenuCB@@EAEPAXI@Z @ 0x69BB1DBB
 * Callers:
 *     ??_ECResultsMenuCB@@G3AEPAXI@Z @ 0x699AF7C0 (--_ECResultsMenuCB@@G3AEPAXI@Z.c)
 *     ?Release@CResultsMenuCB@@UAGKXZ @ 0x69BB3BF0 (-Release@CResultsMenuCB@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CResultsMenuCB *__thiscall CResultsMenuCB::`vector deleting destructor'(CResultsMenuCB *this, char a2)
{
  *(_DWORD *)this = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
