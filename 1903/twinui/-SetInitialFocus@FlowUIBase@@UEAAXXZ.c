/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UEAAXXZ @ 0x1803A6D30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  DirectUI::Element *peInitialFocus; // rcx

  peInitialFocus = this->_peInitialFocus;
  if ( peInitialFocus )
  {
    peInitialFocus->SetKeyFocus(peInitialFocus);
    this->_peInitialFocus = 0LL;
    this->_fFocusSet = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    this->SetKeyFocus(this);
  }
}
