/*
 * XREFs of ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180235AD4
 * Callers:
 *     ?_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180236AC0 (-_RunCapture@StringFeedbackEngineInternal@@AEAAJW4StringFeedbackCaptureMode@Feedback@Internal@Wi.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___ @ 0x180233F1C (Windows--Internal--ComTaskPool--QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHHOOK__@@@Z @ 0x180237040 (-reset@-$unique_storage@U-$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1-UnhookWindowsHookEx@@YAH0.c)
 */

char __fastcall StringFeedbackEngineInternal::_GetNextMessage(StringFeedbackEngineInternal *this, struct tagMSG *a2)
{
  const char *v4; // r9
  int v5; // eax
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( GetCurrentThreadId() != *((_DWORD *)this + 30) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x10B,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  v5 = *((_DWORD *)this + 31);
  v6 = 1;
  if ( v5 == 1 )
  {
    if ( GetMessageW(a2, 0LL, 0, 0) > 0 )
      return v6;
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
    v7 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v7 + 56,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>::reset(
      v7 + 48,
      0LL);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___(
           v8,
           0x102u,
           *((_DWORD *)this + 10));
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v9);
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___(
            v10,
            0x102u,
            *((_DWORD *)this + 11));
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x129,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        (const char *)(unsigned int)v11);
    *((_DWORD *)this + 31) = 2;
    WakeAllConditionVariable(*((PCONDITION_VARIABLE *)this + 14));
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
    v5 = *((_DWORD *)this + 31);
  }
  if ( v5 != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x138,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v4);
  while ( MsgWaitForMultipleObjectsEx(1u, (const HANDLE *)this + 4, 0xFFFFFFFF, 0x1CFFu, 4u) == 1 )
  {
    if ( PeekMessageW(a2, 0LL, 0, 0, 1u) )
      return v6;
  }
  return 0;
}
