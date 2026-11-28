/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18000F218
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18000EDB0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18000EF70 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F8DB8 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, bool fRegister)
{
  IUnknown *ptr; // rcx
  unsigned int *p_dwRawInputCookie; // rsi
  IImmersiveRawInputProvider_vtbl *v6; // rax
  IImmersiveRawInputProvider *v7; // rcx
  Microsoft::WRL::ComPtr<IImmersiveRawInputProvider> spRawInputProvider; // [rsp+40h] [rbp+8h] BYREF

  if ( this->_fReceivingRawInput != fRegister )
  {
    ptr = this->_spunkSite.ptr_;
    spRawInputProvider.ptr_ = 0LL;
    if ( IUnknown_QueryService(
           ptr,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&spRawInputProvider.ptr_) >= 0 )
    {
      p_dwRawInputCookie = &this->_dwRawInputCookie;
      v6 = spRawInputProvider.ptr_->__vftable;
      if ( fRegister )
      {
        if ( v6->RegisterForRawInput(
               spRawInputProvider.ptr_,
               this,
               RIT_PEN|RIT_TOUCH|RIT_KEYBOARD|RIT_MOUSE,
               &this->_dwRawInputCookie) >= 0 )
          this->_fReceivingRawInput = fRegister;
      }
      else if ( v6->UnregisterForRawInput(spRawInputProvider.ptr_, *p_dwRawInputCookie) >= 0 )
      {
        *p_dwRawInputCookie = 0;
        this->_fReceivingRawInput = 0;
      }
    }
    v7 = spRawInputProvider.ptr_;
    if ( spRawInputProvider.ptr_ )
    {
      spRawInputProvider.ptr_ = 0LL;
      v7->Release(v7);
    }
  }
}
