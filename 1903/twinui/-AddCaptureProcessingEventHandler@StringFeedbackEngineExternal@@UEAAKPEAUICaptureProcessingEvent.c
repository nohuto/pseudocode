/*
 * XREFs of ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x180238F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___ @ 0x180238684 (wil--MakeAgileCallback_Windows--Foundation--ITypedEventHandler_Windows--Internal--F_ea_180238684.c)
 *     ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x1802389B0 (--$emplace@AEAKAEAUEventRegistrationToken@@@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall StringFeedbackEngineExternal::AddCaptureProcessingEventHandler(
        StringFeedbackEngineExternal *this,
        ICaptureProcessingEventHandler *eventHandler)
{
  Windows::Internal::Feedback::IStringFeedbackEngine *ptr; // rdi
  HRESULT (__fastcall *add_CaptureProcessing)(Windows::Internal::Feedback::IStringFeedbackEngine *, Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> *, EventRegistrationToken *); // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> > *v6; // rax
  HRESULT v7; // eax
  unsigned int m_lastCookie; // ebx
  std::unique_lock<std::mutex> lock; // [rsp+28h] [rbp-38h]
  std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > >,bool> v11; // [rsp+38h] [rbp-28h] BYREF
  wil::details::lambda_call<<lambda_d4c0e1e70faee0bce279f420c711f2d6> > cleanup; // [rsp+48h] [rbp-18h]
  void *retaddr; // [rsp+88h] [rbp+28h]
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v14; // [rsp+90h] [rbp+30h] BYREF
  EventRegistrationToken token; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ICaptureProcessingEventHandler> handlerRef; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,bool> > result; // [rsp+A8h] [rbp+48h] BYREF

  handlerRef.ptr_ = eventHandler;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&handlerRef);
  ptr = this->m_wrappedEngine.ptr_;
  add_CaptureProcessing = ptr->add_CaptureProcessing;
  v14.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)eventHandler;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  v6 = wil::MakeAgileCallback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Feedback::StringFeedbackEngine___bool___lambda_12f97c30eea7c5fe7b0601a5bfb2ab84___(
         &result,
         (StringFeedbackEngineExternal::AddCaptureProcessingEventHandler::__l2::<lambda_12f97c30eea7c5fe7b0601a5bfb2ab84> *)&v14);
  v7 = add_CaptureProcessing(ptr, v6->ptr_, &token);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x78u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
      v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
  if ( v14.ptr_ )
    v14.ptr_->Release(v14.ptr_);
  lock._Pmtx = (std::mutex *)this;
  *(EventRegistrationToken *)&lock._Owns = token;
  cleanup.m_lambda = (StringFeedbackEngineExternal::AddCaptureProcessingEventHandler::__l2::<lambda_d4c0e1e70faee0bce279f420c711f2d6>)lock;
  cleanup.m_call = 1;
  EnterCriticalSection(&this->m_registrationsLock._Mtx->cs);
  ++this->m_lastCookie;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
    &this->m_registrations,
    &v11,
    &this->m_lastCookie,
    &token);
  cleanup.m_call = 0;
  m_lastCookie = this->m_lastCookie;
  LeaveCriticalSection(&this->m_registrationsLock._Mtx->cs);
  if ( eventHandler )
    eventHandler->Release(eventHandler);
  return m_lastCookie;
}
