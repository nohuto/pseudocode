/*
 * XREFs of ??_GCMVQueryEnumFactory@@AAEPAXI@Z @ 0x69B38B17
 * Callers:
 *     ?Release@CMVQueryEnumFactory@@UAGKXZ @ 0x69B3A7E0 (-Release@CMVQueryEnumFactory@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

ElementWrapper **__thiscall CMVQueryEnumFactory::`scalar deleting destructor'(ElementWrapper **this, unsigned int a2)
{
  *this = (ElementWrapper *)&CMVQueryEnumFactory::`vftable';
  SafeRelease<IUnknown>(this + 7);
  operator delete(this);
  return this;
}
