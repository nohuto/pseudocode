/*
 * XREFs of ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180302334
 * Callers:
 *     ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509df___::Run @ 0x180301BB0 (ObservablePropertyCallback__lambda_dcff52c4f625f8ebd2d760e1ea2509df___--Run.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180301C2C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::_UpdateScrollElementVisibility(CVirtualDesktopBarElement *this)
{
  bool v2; // zf
  IMultitaskingViewElement_vtbl *v3; // rax
  void (*Show)(void); // rax

  v2 = !this->_spDesktopContainerElement.ptr_->GetSingleDesktopMode(this->_spDesktopContainerElement.ptr_)->_pProp;
  v3 = this->_spDesktopContainerScrollElement.ptr_->__vftable;
  if ( v2 )
    Show = (void (*)(void))v3->Show;
  else
    Show = (void (*)(void))v3->Hide;
  Show();
}
