/*
 * XREFs of ?_NotifyCaptureProcessing@StringFeedbackEngineInternal@@AEAAX_N@Z @ 0x1802379AC
 * Callers:
 *     wil::details::lambda_call__lambda_04c11b4d45cf46ce643899f216489837___::_lambda_call__lambda_04c11b4d45cf46ce643899f216489837___ @ 0x180235CB8 (wil--details--lambda_call__lambda_04c11b4d45cf46ce643899f216489837___--_lambda_call__lambda_04c1.c)
 *     ?_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z @ 0x180237B28 (-_ProcessClickEvent@StringFeedbackEngineInternal@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180234C80 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___ @ 0x18023533C (Windows--Internal--ComTaskPool--QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___.c)
 *     ?_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVStringFeedbackEngineInternal@@P6AXPEAV1@@Z$1?ReleasePendingCallback@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV1@PEAV1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180238344 (-_TrackPendingCallback@StringFeedbackEngineInternal@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::_NotifyCaptureProcessing(
        StringFeedbackEngineInternal *this,
        bool processing)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > > *v4; // rax
  Windows::Internal::TaskOptions v5; // edx
  Windows::Internal::TaskApartment v6; // ecx
  HRESULT v7; // eax
  StringFeedbackEngineInternal *m_ptr; // rbx
  unsigned int m_pendingCallbacks; // eax
  unsigned int v10; // eax
  StringFeedbackEngineInternal *v11; // rbx
  unsigned int v12; // eax
  unsigned int v13; // eax
  StringFeedbackEngineInternal::_NotifyCaptureProcessing::__l5::<lambda_2fa50ddb57f5c91120b59af484a5a996> options; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> outerEngine; // [rsp+50h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > > result; // [rsp+60h] [rbp+20h] BYREF

  outerEngine.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<Windows::Internal::Feedback::IStringFeedbackEngine>(
              &this->m_outerEngine,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> >)&outerEngine) >= 0 )
  {
    v4 = StringFeedbackEngineInternal::_TrackPendingCallback(this, &result);
    options.callbackRef = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<StringFeedbackEngineInternal *,void (__cdecl*)(StringFeedbackEngineInternal *),&ReleasePendingCallback,wistd::integral_constant<unsigned __int64,0>,StringFeedbackEngineInternal *,StringFeedbackEngineInternal *,0,std::nullptr_t> > >)v4->m_ptr;
    v4->m_ptr = 0LL;
    options.outerEngine = outerEngine;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.outerEngine);
    options.processing = processing;
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_2fa50ddb57f5c91120b59af484a5a996___(
           v6,
           v5,
           this->m_notifyCallbackContext,
           &options);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x202u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&options.outerEngine);
    m_ptr = options.callbackRef.m_ptr;
    if ( options.callbackRef.m_ptr )
    {
      EnterCriticalSection(&options.callbackRef.m_ptr->m_captureStateLock._Mtx->cs);
      m_pendingCallbacks = m_ptr->m_pendingCallbacks;
      if ( !m_pendingCallbacks )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          0x239u,
          "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
      v10 = m_pendingCallbacks - 1;
      m_ptr->m_pendingCallbacks = v10;
      if ( !v10 )
        wil::details::SetEvent(m_ptr->m_callbacksFinished.m_ptr);
      LeaveCriticalSection(&m_ptr->m_captureStateLock._Mtx->cs);
    }
    v11 = result.m_ptr;
    if ( result.m_ptr )
    {
      EnterCriticalSection(&result.m_ptr->m_captureStateLock._Mtx->cs);
      v12 = v11->m_pendingCallbacks;
      if ( !v12 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          0x239u,
          "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
      v13 = v12 - 1;
      v11->m_pendingCallbacks = v13;
      if ( !v13 )
        wil::details::SetEvent(v11->m_callbacksFinished.m_ptr);
      LeaveCriticalSection(&v11->m_captureStateLock._Mtx->cs);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&outerEngine);
}
