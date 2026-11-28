/*
 * XREFs of ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e85be996dbcbc6d20a9858d846a4d573___::Run @ 0x180236920 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e85be996dbcbc6d20a9858d846a4d573___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180155A90 (--4-$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV01.c)
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180237874 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 *     ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC (-_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z.c)
 *     ?_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDPI_AWARENESS_CONTEXT__@@P6APEAU1@PEAU1@@Z$1?SetThreadDpiAwarenessContext@@YAPEAU1@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180237F38 (-_SetThreadDpiAwarenessContext@StringFeedbackEngineInternal@@CA-AV-$unique_any_t@V-$unique_stora.c)
 *     ?_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z @ 0x180238000 (-_ShouldIgnoreClick@StringFeedbackEngineInternal@@AEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180238058 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::_ProcessClickEvent(
        StringFeedbackEngineInternal *this,
        const tagPOINT *coordinates)
{
  bool ShouldIgnoreClick; // al
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v5; // rax
  std::mutex *p_m_captureStateLock; // rdi
  const char *v7; // r9
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ * (__cdecl*)(DPI_AWARENESS_CONTEXT__ *),&SetThreadDpiAwarenessContext,wistd::integral_constant<unsigned __int64,0>,DPI_AWARENESS_CONTEXT__ *,DPI_AWARENESS_CONTEXT__ *,0,std::nullptr_t> > > dpiContext; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  std::unique_lock<std::mutex> lock; // [rsp+30h] [rbp-18h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem> item; // [rsp+68h] [rbp+20h] BYREF

  v9 = -2LL;
  StringFeedbackEngineInternal::_SetThreadDpiAwarenessContext(&dpiContext);
  item.ptr_ = 0LL;
  ShouldIgnoreClick = StringFeedbackEngineInternal::_ShouldIgnoreClick(this, coordinates);
  try
  {
    if ( !ShouldIgnoreClick )
    {
      lock._Pmtx = (std::mutex *)this;
      lock._Owns = 1;
      StringFeedbackEngineInternal::_NotifyCaptureProcessing(this, 1);
      v5 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this->m_captureEngine._Myptr->TryGetElementFromPoint(
                                                                this->m_captureEngine._Myptr,
                                                                &v12,
                                                                coordinates);
      Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>::operator=(
        (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink> *)&item,
        v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      StringFeedbackEngineInternal::_NotifyCaptureProcessing(this, 0);
      if ( item.ptr_ )
      {
        v12.ptr_ = (IImmersiveWindowManager *)item.ptr_;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v12);
        StringFeedbackEngineInternal::_NotifyCaptureProcessed(
          this,
          (Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackItem>)&v12);
        p_m_captureStateLock = &this->m_captureStateLock;
        lock._Pmtx = &this->m_captureStateLock;
        EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
        lock._Owns = 1;
        StringFeedbackEngineInternal::_ShutdownCapture(this);
        while ( this->m_captureStatus != Cancelled )
        {
          if ( !SleepConditionVariableCS(
                  &this->m_captureStateChanged._Cnd->cv,
                  &p_m_captureStateLock->_Mtx->cs,
                  0xFFFFFFFF) )
            std::_Throw_C_error(4);
        }
        LeaveCriticalSection(&p_m_captureStateLock->_Mtx->cs);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&item);
    if ( dpiContext.m_ptr )
      SetThreadDpiAwarenessContext(dpiContext.m_ptr);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x1F1u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v7);
  }
}
