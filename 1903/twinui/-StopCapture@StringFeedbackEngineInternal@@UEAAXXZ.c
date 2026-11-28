/*
 * XREFs of ?StopCapture@StringFeedbackEngineInternal@@UEAAXXZ @ 0x180236BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180111664 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180238058 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StringFeedbackEngineInternal::StopCapture(StringFeedbackEngineInternal *this)
{
  HANDLE v2; // rbx
  const char *v3; // r9
  const char *v4; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  EnterCriticalSection(&this->m_captureStateLock._Mtx->cs);
  if ( GetCurrentThreadId() == this->m_captureThreadId )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x91u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
  if ( this->m_captureStatus == (Cancelled|Completed) )
  {
    LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
  }
  else
  {
    StringFeedbackEngineInternal::_ShutdownCapture(this);
    v2 = OpenThread(0x100040u, 0, this->m_captureThreadId);
    if ( (((unsigned __int64)v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        0x9Au,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v3);
    LeaveCriticalSection(&this->m_captureStateLock._Mtx->cs);
    if ( WaitForSingleObject(v2, 0xFFFFFFFF) == -1 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        0xA0u,
        "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
        v4);
    CloseHandle(v2);
  }
}
