/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EAEPAXI@Z @ 0x69C82950
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UAGKXZ @ 0x69C87500 (-Release@CDesktopIconPropSheetPage@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ElementWrapper **__thiscall CDesktopIconPropSheetPage::`vector deleting destructor'(ElementWrapper **this, char a2)
{
  *this = (ElementWrapper *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
