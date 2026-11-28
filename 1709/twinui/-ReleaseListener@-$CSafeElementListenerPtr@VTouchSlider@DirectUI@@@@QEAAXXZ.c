/*
 * XREFs of ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1804645DC
 * Callers:
 *     ??_GCActivationErrorPopup@@QEAAPEAXI@Z @ 0x18016F07C (--_GCActivationErrorPopup@@QEAAPEAXI@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x18016F158 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1801B96F0 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18027922C (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802B87F8 (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x1803DD838 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180462754 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180462A84 (-AssignListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(
        CSafeElementListenerPtr<DirectUI::TouchSlider> *this)
{
  DirectUI::TouchSlider *pe; // rcx

  if ( this->_cbs )
  {
    if ( this->_cbs == CBS_INDETACH )
      this->_pe = 0LL;
    this->_pselcbOwner = 0LL;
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
