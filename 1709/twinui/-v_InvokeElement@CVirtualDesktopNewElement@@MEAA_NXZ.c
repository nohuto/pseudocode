/*
 * XREFs of ?v_InvokeElement@CVirtualDesktopNewElement@@MEAA_NXZ @ 0x180305C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopNewElement::v_InvokeElement(CVirtualDesktopNewElement *this)
{
  VirtualDesktopButtonType m_buttonType; // eax
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_buttonType = this->m_buttonType;
  if ( m_buttonType == NewVirtualDesktop )
  {
    this->m_controller.ptr_->CreateVirtualDesktopItem(this->m_controller.ptr_);
  }
  else if ( m_buttonType == ShowTimeLine )
  {
    v2 = this->m_controller.ptr_->ShowTimeline(this->m_controller.ptr_);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xD4u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
        v2);
  }
  return 1;
}
