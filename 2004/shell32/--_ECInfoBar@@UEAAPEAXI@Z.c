/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z @ 0x1804165F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v4 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
