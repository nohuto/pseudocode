/*
 * XREFs of ??_GCAssocElement@@MAEPAXI@Z @ 0x69A6D9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CAssocElement *__thiscall CAssocElement::`scalar deleting destructor'(CAssocElement *this, char a2)
{
  *(_DWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
