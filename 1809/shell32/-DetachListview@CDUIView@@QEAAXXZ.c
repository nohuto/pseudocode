/*
 * XREFs of ?DetachListview@CDUIView@@QEAAXXZ @ 0x180103E1C
 * Callers:
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x18008FD10 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ??_GCDUIView@@UEAAPEAXI@Z @ 0x180103DD0 (--_GCDUIView@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIView::DetachListview(HWND *this)
{
  if ( this[42] )
  {
    DirectUI::HWNDHost::Detach((DirectUI::HWNDHost *)this);
    if ( *((_DWORD *)this + 86) )
      SHSetWindowBits(this[42], 4294967276LL, 512LL, 512LL);
    ShowWindow(this[42], 0);
    SHSetParentHwnd(this[42], this[41]);
    this[42] = 0LL;
  }
}
