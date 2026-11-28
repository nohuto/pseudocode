/*
 * XREFs of ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180236E44
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237E30 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___ @ 0x18023528C (Windows--Internal--ComTaskPool--QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x1802383B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 */

char __fastcall StringFeedbackEngineInternal::_GetNextMessage(StringFeedbackEngineInternal *this, tagMSG *msg)
{
  StringFeedbackEngineInternal::CaptureStatus m_captureStatus; // eax
  char v5; // si
  wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > *v6; // rbx
  Windows::Internal::TaskApartment v7; // ecx
  StringFeedbackEngineInternal::_GetNextMessage::__l5::<lambda_588f2f60a1a871abb9ae849ea1fa9caa> *v8; // r9
  HRESULT v9; // eax
  Windows::Internal::TaskApartment v10; // ecx
  StringFeedbackEngineInternal::_GetNextMessage::__l5::<lambda_588f2f60a1a871abb9ae849ea1fa9caa> *v11; // r9
  HRESULT v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( GetCurrentThreadId() != this->m_captureThreadId )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x10Bu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  m_captureStatus = this->m_captureStatus;
  v5 = 1;
  if ( m_captureStatus == Completed )
  {
    if ( GetMessageW(msg, 0LL, 0, 0) > 0 )
      return v5;
    EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
    v6 = (wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > *)*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v6 + 7,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v6 + 6,
      0LL);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___(
           v7,
           0x102u,
           this->m_hoverCallbackContext,
           v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x123u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v9);
    v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___(
            v10,
            0x102u,
            this->m_clickCallbackContext,
            v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x129u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v12);
    this->m_captureStatus = Cancelled;
    WakeAllConditionVariable(&this->m_captureStateChanged._Cnd->cv);
    LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
    m_captureStatus = this->m_captureStatus;
  }
  if ( m_captureStatus != Cancelled )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x138u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  while ( MsgWaitForMultipleObjectsEx(1u, &this->m_callbacksFinished.m_ptr, 0xFFFFFFFF, 0x1CFFu, 4u) == 1 )
  {
    if ( PeekMessageW(msg, 0LL, 0, 0, 1u) )
      return v5;
  }
  return 0;
}
