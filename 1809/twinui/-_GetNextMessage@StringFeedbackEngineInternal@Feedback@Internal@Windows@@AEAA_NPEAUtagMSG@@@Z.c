/*
 * XREFs of ?_GetNextMessage@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAA_NPEAUtagMSG@@@Z @ 0x18021E784
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRING__@@@Z @ 0x18021F7E4 (-_RunCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJPEAUHWND__@@PEAUHSTRIN.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___ @ 0x18021B01C (Windows--Internal--ComTaskPool--QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x18021FBB4 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 */

char __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_GetNextMessage(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        struct tagMSG *a2)
{
  const char *v4; // r9
  char v5; // si
  bool v6; // bl
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( GetCurrentThreadId() != *((_DWORD *)this + 22) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      276LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  v5 = 1;
  v6 = *((_DWORD *)this + 23) == 1;
  if ( *((_DWORD *)this + 23) == 1 && GetMessageW(a2, 0LL, 0, 0) <= 0 )
  {
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
    v7 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
      v7 + 48,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>::reset(
      v7 + 40,
      0LL);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___(
           v8,
           0x102u,
           *((_DWORD *)this + 6));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x12C,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v9);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_d83169b79d6387d72827c9d6c0e48b08___(
            v10,
            0x102u,
            *((_DWORD *)this + 7));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v11);
    *((_DWORD *)this + 23) = 2;
    WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 10));
    v6 = 0;
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  }
  if ( !v6 )
  {
    if ( *((_DWORD *)this + 23) != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        321LL,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v4);
    while ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 8, 0xFFFFFFFF, 0x1CFFu, 4u) == 1 )
    {
      if ( PeekMessageW(a2, 0LL, 0, 0, 1u) )
        return v5;
    }
    return 0;
  }
  return v5;
}
