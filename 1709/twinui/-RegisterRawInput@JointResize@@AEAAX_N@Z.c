/*
 * XREFs of ?RegisterRawInput@JointResize@@AEAAX_N@Z @ 0x1800E015C
 * Callers:
 *     ?OnArrangedWindowBorderExit@JointResize@@UEAAXXZ @ 0x1800E01E0 (-OnArrangedWindowBorderExit@JointResize@@UEAAXXZ.c)
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800E0280 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802AA3F0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::RegisterRawInput(JointResize *this, const bool registering)
{
  IImmersiveRawInputProvider *ptr; // rcx
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveRawInputProvider> rawInput; // [rsp+40h] [rbp+8h] BYREF

  rawInput.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         (const GUID *const)&SID_ImmersiveRawInputProvider,
         &GUID_c1235996_b084_4af2_8663_28f19352097e,
         (void **)&rawInput.ptr_) >= 0 )
  {
    if ( registering )
    {
      if ( !this->m_rawInputCookie )
        ((void (__fastcall *)(IImmersiveRawInputProvider *, JointResize *, __int64))rawInput.ptr_->RegisterForRawInput)(
          rawInput.ptr_,
          this,
          2LL);
    }
    else if ( this->m_rawInputCookie )
    {
      v5 = ((__int64 (__fastcall *)(IImmersiveRawInputProvider *))rawInput.ptr_->UnregisterForRawInput)(rawInput.ptr_);
      if ( v5 >= 0 )
        this->m_rawInputCookie = 0;
      else
        wil::details::in1diag3::_Log_Hr(retaddr, 0x1DEu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v5);
    }
  }
  ptr = rawInput.ptr_;
  if ( rawInput.ptr_ )
  {
    rawInput.ptr_ = 0LL;
    ptr->Release(ptr);
  }
}
