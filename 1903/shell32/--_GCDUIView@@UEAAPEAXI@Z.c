/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1800FB000
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x1800FB04C (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  *(_QWORD *)this = &CDUIView::`vftable';
  CDUIView::DetachListview(this);
  DirectUI::HWNDHost::~HWNDHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
