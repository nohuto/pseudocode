/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x180127900
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x180120B7C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180120C94 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x18016DA6C (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18026B1E0 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A8754 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1803B18E8 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180402914 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this)
{
  CSafeElementListenerPtr<DirectUI::TouchSlider>::CALLBACK_STATE cbs; // eax
  DirectUI::TouchSlider *pe; // rcx

  cbs = this->_cbs;
  if ( cbs )
  {
    this->_pselcbOwner = 0LL;
    if ( cbs == CBS_INDETACH )
      this->_pe = 0LL;
  }
  else
  {
    pe = this->_pe;
    if ( pe )
    {
      DirectUI::Element::RemoveListener(pe, this);
      if ( this->_pe )
        ((void (__fastcall *)(CSafeElementListenerPtr<DirectUI::TouchSlider> *))this->OnListenerDetach)(this);
    }
  }
}
