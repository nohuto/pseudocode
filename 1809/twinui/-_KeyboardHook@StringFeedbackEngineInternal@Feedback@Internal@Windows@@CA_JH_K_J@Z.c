/*
 * XREFs of ?_KeyboardHook@StringFeedbackEngineInternal@Feedback@Internal@Windows@@CA_JH_K_J@Z @ 0x18021EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800EEDB8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_ShutdownCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJXZ @ 0x18021F8E0 (-_ShutdownCapture@StringFeedbackEngineInternal@Feedback@Internal@Windows@@AEAAJXZ.c)
 */

LRESULT __fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::_KeyboardHook(
        int a1,
        WPARAM a2,
        _DWORD *a3)
{
  __int64 v6; // r14
  __int64 v7; // rbp
  const char *v8; // r9
  Windows::Internal::Feedback::StringFeedbackEngineInternal *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v7 = *(_QWORD *)(v6 + 24);
  if ( !v7 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      643LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)tls_index);
    __debugbreak();
  }
  if ( GetCurrentThreadId() != *(_DWORD *)(v7 + 88) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      644LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
    __debugbreak();
  }
  v9 = *(Windows::Internal::Feedback::StringFeedbackEngineInternal **)(v6 + 24);
  if ( *((_DWORD *)v9 + 23) != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      645LL,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v8);
    __debugbreak();
  }
  if ( a1 < 0 || a2 != 257 || *a3 != 27 )
    return CallNextHookEx(0LL, a1, a2, (LPARAM)a3);
  v10 = Windows::Internal::Feedback::StringFeedbackEngineInternal::_ShutdownCapture(v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28F,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      (const char *)(unsigned int)v10);
  return 1LL;
}
