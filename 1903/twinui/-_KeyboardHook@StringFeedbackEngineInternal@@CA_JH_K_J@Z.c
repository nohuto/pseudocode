/*
 * XREFs of ?_KeyboardHook@StringFeedbackEngineInternal@@CA_JH_K_J@Z @ 0x180237470
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ @ 0x180238058 (-_ShutdownCapture@StringFeedbackEngineInternal@@AEAAXXZ.c)
 */

LRESULT __fastcall StringFeedbackEngineInternal::_KeyboardHook(int code, WPARAM wParam, _DWORD *lParam)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 32);
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x2B5u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 120) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x2B6u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  v8 = *(_QWORD *)(v6 + 32);
  if ( *(_DWORD *)(v8 + 124) != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x2B7u,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp");
    __debugbreak();
  }
  if ( code < 0 || wParam != 257 || *lParam != 27 )
    return CallNextHookEx(0LL, code, wParam, (LPARAM)lParam);
  StringFeedbackEngineInternal::_ShutdownCapture((StringFeedbackEngineInternal *)v8);
  return 1LL;
}
