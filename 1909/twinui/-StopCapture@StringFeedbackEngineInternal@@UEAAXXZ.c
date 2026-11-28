/*
 * XREFs of ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180235860
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112784 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236CE8 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::StopCapture(StringFeedbackEngineInternal *this)
{
  const char *v2; // r9
  HANDLE v3; // rbx
  const char *v4; // r9
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
  if ( GetCurrentThreadId() == *((_DWORD *)this + 30) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v2);
  if ( *((_DWORD *)this + 31) == 3 )
  {
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
  }
  else
  {
    StringFeedbackEngineInternal::_ShutdownCapture(this);
    v3 = OpenThread(0x100040u, 0, *((_DWORD *)this + 30));
    if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9A,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v4);
    LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 13));
    if ( WaitForSingleObject(v3, 0xFFFFFFFF) == -1 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0xA0,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v5);
    CloseHandle(v3);
  }
}
