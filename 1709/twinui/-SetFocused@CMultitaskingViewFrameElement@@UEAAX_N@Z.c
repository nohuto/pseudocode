/*
 * XREFs of ?SetFocused@CMultitaskingViewFrameElement@@UEAAX_N@Z @ 0x1800D5CF0
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800C1BA0 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMultitaskingViewFrameElement::SetFocused(CMultitaskingViewFrameElement *this, bool isFocused)
{
  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  if ( this->_isFocused && !this->_spChildFocus.ptr_ )
  {
    if ( this->_spGridElement.ptr_ )
      ((void (__fastcall *)(CMultitaskingViewFrameElement *))this->SetChildFocus)(this);
  }
}
