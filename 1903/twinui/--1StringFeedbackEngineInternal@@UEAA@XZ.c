/*
 * XREFs of ??1StringFeedbackEngineInternal@@UEAA@XZ @ 0x180235D80
 * Callers:
 *     ??_EStringFeedbackEngineInternal@@UEAAPEAXI@Z @ 0x1802362F0 (--_EStringFeedbackEngineInternal@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall StringFeedbackEngineInternal::~StringFeedbackEngineInternal(StringFeedbackEngineInternal *this)
{
  const ICaptureEngine *Myptr; // rcx
  IShadingEngine *v3; // rcx
  std::condition_variable *p_m_captureStateChanged; // rdi
  std::mutex *p_m_captureStateLock; // rdi
  LPCRITICAL_SECTION p_cs; // rsi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  Microsoft::WRL::Details::EventTargetArray *v8; // rcx
  void *m_ptr; // rcx
  std::_Ref_count_base *Rep; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->__vftable = (StringFeedbackEngineInternal_vtbl *)StringFeedbackEngineInternal::`vftable';
  if ( this->m_captureStatus != (Cancelled|Completed) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x40u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  Myptr = this->m_captureEngine._Myptr;
  if ( Myptr )
    ((void (__fastcall *)(const ICaptureEngine *, __int64))Myptr->~ICaptureEngine)(Myptr, 1LL);
  v3 = this->m_shadingEngine._Myptr;
  if ( v3 )
    ((void (__fastcall *)(IShadingEngine *, __int64))v3->~IShadingEngine)(v3, 1LL);
  p_m_captureStateChanged = &this->m_captureStateChanged;
  if ( this != (StringFeedbackEngineInternal *)-112LL && p_m_captureStateChanged->_Cnd )
  {
    free(p_m_captureStateChanged->_Cnd);
    p_m_captureStateChanged->_Cnd = 0LL;
  }
  p_m_captureStateLock = &this->m_captureStateLock;
  if ( this != (StringFeedbackEngineInternal *)-104LL )
  {
    p_cs = &p_m_captureStateLock->_Mtx->cs;
    if ( p_m_captureStateLock->_Mtx )
    {
      DeleteCriticalSection(&p_m_captureStateLock->_Mtx->cs);
      free(p_cs);
      p_m_captureStateLock->_Mtx = 0LL;
    }
  }
  ptr = this->m_captureProcessedEventSource.targets_.ptr_;
  if ( ptr )
  {
    this->m_captureProcessedEventSource.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  v8 = this->m_captureProcessingEventSource.targets_.ptr_;
  if ( v8 )
  {
    this->m_captureProcessingEventSource.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
  }
  m_ptr = this->m_callbacksFinished.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_outerEngine);
  Rep = this->_Wptr._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decwref(Rep);
}
