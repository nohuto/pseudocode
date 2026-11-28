/*
 * XREFs of ??_ECDUIView@@UAEPAXI@Z @ 0x698F5940
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachListview@CDUIView@@QAEXXZ @ 0x698F59A3 (-DetachListview@CDUIView@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDUIView *__thiscall CDUIView::`vector deleting destructor'(CDUIView *this, char a2)
{
  *(_DWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
