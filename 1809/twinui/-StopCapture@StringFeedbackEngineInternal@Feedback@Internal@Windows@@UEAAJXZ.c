/*
 * XREFs of ?StopCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAJXZ @ 0x18021E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJXZ @ 0x18021F8E0 (-_ShutdownCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::StopCapture(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this)
{
  const char *v2; // r9
  unsigned int LastError; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  char *v7; // rbx
  const char *v8; // r9
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  if ( GetCurrentThreadId() == *((_DWORD *)this + 22) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      176LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v2);
  if ( *((_DWORD *)this + 23) != 1 )
  {
    LastError = -2147019873;
    v4 = 2147947423LL;
    v5 = 177LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)v4);
LABEL_11:
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
    return LastError;
  }
  v6 = Windows::Internal::Feedback::StringFeedbackEngineInternal::_ShutdownCapture(this);
  LastError = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v5 = 178LL;
    goto LABEL_7;
  }
  v7 = (char *)OpenThread(0x100040u, 0, *((_DWORD *)this + 22));
  if ( ((unsigned __int64)(v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xB8,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v8);
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    goto LABEL_11;
  }
  LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 9));
  if ( WaitForSingleObject(v7, 0xFFFFFFFF) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xBE,
                  (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
                  v10);
    CloseHandle(v7);
    return LastError;
  }
  CloseHandle(v7);
  return 0LL;
}
