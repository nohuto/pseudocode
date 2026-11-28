/*
 * XREFs of ?OnListenedPropertyChanged@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180463F80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedPropertyChanged(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        unsigned int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  CSafeElementListenerCB *pselcbOwner; // rcx

  pselcbOwner = this->_pselcbOwner;
  if ( pselcbOwner )
  {
    this->_cbs = CBS_INCALLBACK;
    pselcbOwner->OnListenedPropertyChanged(pselcbOwner, peFrom, ppi, iIndex, pvOld, pvNew);
    this->_cbs = CBS_NONE;
  }
}
