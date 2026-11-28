/*
 * XREFs of ??0StringFeedbackEngineInternal@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1802358AC
 * Callers:
 *     ??$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA?AV?$shared_ptr@VStringFeedbackEngineInternal@@@0@AEAVWeakRef@WRL@Microsoft@@@Z @ 0x1802355D4 (--$make_shared@VStringFeedbackEngineInternal@@AEAVWeakRef@WRL@Microsoft@@@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x1800AFE20 (-_Throw_C_error@std@@YAXH@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180236CF0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall StringFeedbackEngineInternal::StringFeedbackEngineInternal(
        StringFeedbackEngineInternal *this,
        const Microsoft::WRL::WeakRef *outerEngine)
{
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *p_m_outerEngine; // rcx
  unsigned int v4; // edx
  HANDLE Event; // rsi
  const char *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rax
  _Mtx_internal_imp_t *v11; // rdi
  _RTL_CONDITION_VARIABLE *v12; // rax
  _Cnd_internal_imp_t *v13; // rdi
  void *retaddr; // [rsp+48h] [rbp+0h]

  this->__vftable = (StringFeedbackEngineInternal_vtbl *)Windows::Internal::Feedback::IStringFeedbackEngineInternal::`vftable';
  this->_Wptr._Ptr = 0LL;
  this->_Wptr._Rep = 0LL;
  this->__vftable = (StringFeedbackEngineInternal_vtbl *)StringFeedbackEngineInternal::`vftable';
  p_m_outerEngine = (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&this->m_outerEngine;
  p_m_outerEngine->ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)outerEngine->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(p_m_outerEngine);
  this->m_callbacksFinished.m_ptr = 0LL;
  Event = CreateEventExW(0LL, 0LL, 3u, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(retaddr, v4, v6);
    __debugbreak();
  }
  GetLastError();
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &this->m_callbacksFinished,
    Event);
  this->m_hoverCallbackContext = SHTaskPoolGetUniqueContext(v7);
  this->m_clickCallbackContext = SHTaskPoolGetUniqueContext(v8);
  this->m_notifyCallbackContext = SHTaskPoolGetUniqueContext(v9);
  this->m_captureProcessingEventSource.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->m_captureProcessingEventSource.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->m_captureProcessingEventSource.addRemoveLock_.SRWLock_);
  this->m_captureProcessedEventSource.targets_.ptr_ = 0LL;
  InitializeSRWLock(&this->m_captureProcessedEventSource.targetsPointerLock_.SRWLock_);
  InitializeSRWLock(&this->m_captureProcessedEventSource.addRemoveLock_.SRWLock_);
  this->m_captureStateLock._Mtx = 0LL;
  v10 = (_RTL_CRITICAL_SECTION *)calloc(1uLL, 0x28uLL);
  v11 = (_Mtx_internal_imp_t *)v10;
  if ( v10 )
  {
    InitializeCriticalSectionEx(v10, 0xFA0u, 0);
    this->m_captureStateLock._Mtx = v11;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  this->m_captureStateChanged._Cnd = 0LL;
  v12 = (_RTL_CONDITION_VARIABLE *)calloc(1uLL, 8uLL);
  v13 = (_Cnd_internal_imp_t *)v12;
  if ( v12 )
  {
    InitializeConditionVariable(v12);
    this->m_captureStateChanged._Cnd = v13;
  }
  else
  {
    std::_Throw_C_error(1);
  }
  this->m_captureThreadId = 0;
  this->m_captureStatus = Cancelled|Completed;
  this->m_shadingEngine._Myptr = 0LL;
  this->m_captureEngine._Myptr = 0LL;
  this->m_ownerWindowHandle = 0LL;
  this->m_pendingCallbacks = 0;
}
