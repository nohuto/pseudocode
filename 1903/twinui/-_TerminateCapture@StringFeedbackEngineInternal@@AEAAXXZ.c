/*
 * XREFs of ?_TerminateCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x1802380E4
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237E30 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180018D30 (--$_Resetp@VStringFeedbackEngineInternal@@@-$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEA.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132DE4 (--4-$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180234C80 (--$As@UIStringFeedbackEngine@Feedback@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$InvokeAll@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStringFeedbackEngine@Feedback@Internal@Windows@@PEAVStringFeedbackItem@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@Z @ 0x180234ED4 (--$InvokeAll@PEAUIStringFeedbackEngine@Feedback@Internal@Windows@@$$T@-$EventSource@U-$ITypedEve.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::_TerminateCapture(StringFeedbackEngineInternal *this)
{
  __int64 v2; // rdi
  __int16 v3; // r8
  HRESULT v4; // eax
  StringFeedbackEngineInternal *v5; // rdx
  IShadingEngine *Myptr; // rcx
  const ICaptureEngine *v7; // rcx
  std::shared_ptr<StringFeedbackEngineInternal> v8; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> > ptr; // [rsp+50h] [rbp+8h] BYREF

  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  v2 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( !*(_QWORD *)(v2 + 32) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x189u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( GetCurrentThreadId() != this->m_captureThreadId )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x18Au,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( this->m_captureStatus != Cancelled )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x18Bu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( this->m_pendingCallbacks )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x18Cu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( *(_QWORD *)(v2 + 56) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x18Du,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( *(_QWORD *)(v2 + 48) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x18Eu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
  ptr.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<Windows::Internal::Feedback::IStringFeedbackEngine>(
              &this->m_outerEngine,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IStringFeedbackEngine> >)&ptr) >= 0 )
  {
    v4 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Feedback::StringFeedbackEngine *,Windows::Internal::Feedback::StringFeedbackItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Internal::Feedback::IStringFeedbackEngine *,std::nullptr_t>(
           &this->m_captureProcessedEventSource,
           (Windows::Internal::Feedback::IStringFeedbackEngine *)ptr.ptr_,
           v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x220u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ptr);
  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  *(_BYTE *)(v2 + 8) = 0;
  v8 = 0LL;
  std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>(&v8, v5);
  std::shared_ptr<StringFeedbackEngineInternal>::operator=(
    (std::shared_ptr<ViewInfoAuto> *)(v2 + 32),
    (std::shared_ptr<ViewInfoAuto> *)&v8);
  if ( v8._Rep )
    std::_Ref_count_base::_Decref(v8._Rep);
  Myptr = this->m_shadingEngine._Myptr;
  if ( Myptr )
  {
    ((void (__fastcall *)(IShadingEngine *, __int64))Myptr->~IShadingEngine)(Myptr, 1LL);
    this->m_shadingEngine._Myptr = 0LL;
  }
  v7 = this->m_captureEngine._Myptr;
  if ( v7 )
  {
    ((void (__fastcall *)(const ICaptureEngine *, __int64))v7->~ICaptureEngine)(v7, 1LL);
    this->m_captureEngine._Myptr = 0LL;
  }
  this->m_ownerWindowHandle = 0LL;
  this->m_captureThreadId = 0;
  this->m_captureStatus = Cancelled|Completed;
  WakeAllConditionVariable(&this->m_captureStateChanged._Cnd->cv);
  LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
}
