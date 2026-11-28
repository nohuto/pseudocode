/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x180017760
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180017B40 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x180017DD0 (-DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18015E194 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180018460 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180018550 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, bool fRegister)
{
  IUnknown *ptr; // rcx
  IImmersiveRawInputProvider_vtbl *v5; // rax
  HRESULT (__fastcall *RegisterForRawInput)(IImmersiveRawInputProvider *, IUnknown *, RAW_INPUT_TYPE, unsigned int *); // rax
  unsigned int *p_dwRawInputCookie; // r9
  int v8; // eax
  IImmersiveRawInputProvider *v9; // rcx
  HRESULT (__fastcall *UnregisterForRawInput)(IImmersiveRawInputProvider *, unsigned int); // rax
  __int64 dwRawInputCookie; // rdx
  int v12; // eax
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
      v5 = spRawInputProvider.ptr_->__vftable;
      if ( fRegister )
      {
        RegisterForRawInput = v5->RegisterForRawInput;
        p_dwRawInputCookie = &this->_dwRawInputCookie;
        if ( (char *)RegisterForRawInput == (char *)CRawInputProvider::RegisterForRawInput )
          v8 = CRawInputProvider::RegisterForRawInput(
                 (CRawInputProvider *)spRawInputProvider.ptr_,
                 this,
                 RIT_PEN|RIT_TOUCH|RIT_KEYBOARD|RIT_MOUSE,
                 p_dwRawInputCookie);
        else
          v8 = RegisterForRawInput(
                 spRawInputProvider.ptr_,
                 this,
                 RIT_PEN|RIT_TOUCH|RIT_KEYBOARD|RIT_MOUSE,
                 p_dwRawInputCookie);
        if ( v8 >= 0 )
          this->_fReceivingRawInput = fRegister;
      }
      else
      {
        UnregisterForRawInput = v5->UnregisterForRawInput;
        dwRawInputCookie = this->_dwRawInputCookie;
        if ( (char *)UnregisterForRawInput == (char *)CRawInputProvider::UnregisterForRawInput )
          v12 = CRawInputProvider::UnregisterForRawInput((CRawInputProvider *)spRawInputProvider.ptr_, dwRawInputCookie);
        else
          v12 = UnregisterForRawInput(spRawInputProvider.ptr_, dwRawInputCookie);
        if ( v12 >= 0 )
        {
          this->_dwRawInputCookie = 0;
          this->_fReceivingRawInput = 0;
        }
      }
    }
    v9 = spRawInputProvider.ptr_;
    if ( spRawInputProvider.ptr_ )
    {
      spRawInputProvider.ptr_ = 0LL;
      v9->Release(v9);
    }
  }
}
