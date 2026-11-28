/*
 * XREFs of ??_GCCommandButtonSite@@UAEPAXI@Z @ 0x69A975B0
 * Callers:
 *     ?Release@CPlayMusicCommand@@UAGKXZ @ 0x69A9B2E0 (-Release@CPlayMusicCommand@@UAGKXZ.c)
 *     ?Release@CCommandButtonSite@@UAGKXZ @ 0x69B615B0 (-Release@CCommandButtonSite@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ElementWrapper **__thiscall CCommandButtonSite::`scalar deleting destructor'(ElementWrapper **this, char a2)
{
  *this = (ElementWrapper *)&CObjectWithSite::`vftable';
  SafeRelease<IUnknown>(this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
