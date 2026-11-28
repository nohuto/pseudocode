/*
 * XREFs of ?OnListenedPropertyChanging@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@MEAA_NPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801275F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::OnListenedPropertyChanging(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        __int64 iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  bool result; // al
  CSafeElementListenerCB *pselcbOwner; // rcx

  result = 0;
  pselcbOwner = this->_pselcbOwner;
  if ( pselcbOwner )
  {
    this->_cbs = CBS_INCALLBACK;
    result = pselcbOwner->OnListenedPropertyChanging(pselcbOwner, peFrom, ppi, iIndex, pvOld, pvNew);
    this->_cbs = CBS_NONE;
  }
  return result;
}
