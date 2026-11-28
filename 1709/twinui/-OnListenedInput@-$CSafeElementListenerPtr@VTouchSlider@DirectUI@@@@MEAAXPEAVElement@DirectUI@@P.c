/*
 * XREFs of ?OnListenedInput@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180463F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedInput(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom,
        DirectUI::InputEvent *pInput)
{
  CSafeElementListenerCB *pselcbOwner; // rcx

  pselcbOwner = this->_pselcbOwner;
  if ( pselcbOwner )
  {
    this->_cbs = CBS_INCALLBACK;
    pselcbOwner->OnListenedInput(pselcbOwner, peFrom, pInput);
    this->_cbs = CBS_NONE;
  }
}
