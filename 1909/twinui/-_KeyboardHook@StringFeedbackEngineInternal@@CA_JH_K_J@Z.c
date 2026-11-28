/*
 * XREFs of ?_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180236100
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180236CE8 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

LRESULT __fastcall StringFeedbackEngineInternal::_KeyboardHook(int nCode, WPARAM wParam, _DWORD *lParam)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  const char *v8; // r9
  StringFeedbackEngineInternal *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 32);
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2B5,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)tls_index);
    __debugbreak();
  }
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 120) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2B6,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
    __debugbreak();
  }
  v9 = *(StringFeedbackEngineInternal **)(v6 + 32);
  if ( *((_DWORD *)v9 + 31) != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2B7,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
    __debugbreak();
  }
  if ( nCode < 0 || wParam != 257 || *lParam != 27 )
    return CallNextHookEx(0LL, nCode, wParam, (LPARAM)lParam);
  StringFeedbackEngineInternal::_ShutdownCapture(v9);
  return 1LL;
}
