/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801080F0
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x180108140 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
