/*
 * XREFs of ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800C1BA0
 * Callers:
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800C1330 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x1800D13F0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x1800D2500 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x1800D5CF0 (-SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CScrollViewerHost@@UEAAX_N@Z @ 0x1800D72E0 (-SetFocused@CScrollViewerHost@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180303E20 (-SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180305710 (-SetFocused@CVirtualDesktopNewElement@@UEAAX_N@Z.c)
 *     ?SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z @ 0x1803113D0 (-SetFocused@CVirtualDesktopContainerElement@@UEAAX_N@Z.c)
 * Callees:
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x1800C0060 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewElementBase::SetFocused(CMultitaskingViewElementBase *this, bool isFocused)
{
  if ( this->_isFocused != isFocused )
  {
    this->_isFocused = isFocused;
    CMultitaskingViewElementBase::_RaiseFocusEvent(this);
  }
  if ( !this->_isFocused )
  {
    if ( this->_spChildFocus.ptr_ )
      this->SetChildFocus(this, 0LL);
  }
}
