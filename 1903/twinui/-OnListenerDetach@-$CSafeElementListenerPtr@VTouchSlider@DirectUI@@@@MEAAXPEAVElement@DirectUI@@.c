/*
 * XREFs of ?OnListenerDetach@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180127680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenerDetach(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom)
{
  CSafeElementListenerCB *pselcbOwner; // rcx

  if ( this->_pe )
  {
    pselcbOwner = this->_pselcbOwner;
    if ( pselcbOwner )
    {
      this->_cbs = CBS_INDETACH;
      pselcbOwner->OnListenerDetach(pselcbOwner, peFrom);
      this->_cbs = CBS_NONE;
    }
    this->_pe = 0LL;
    this->_pselcbOwner = 0LL;
  }
}
