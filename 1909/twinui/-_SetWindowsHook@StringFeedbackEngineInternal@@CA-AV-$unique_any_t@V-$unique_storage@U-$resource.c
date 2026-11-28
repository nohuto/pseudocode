/*
 * XREFs of ?_SetWindowsHook@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@HP6A_JH_K_J@Z@Z @ 0x180236BF8
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180235CA0 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
HHOOK *__fastcall StringFeedbackEngineInternal::_SetWindowsHook(
        HHOOK *a1,
        int a2,
        LRESULT (__cdecl *a3)(int, WPARAM, LPARAM))
{
  HHOOK v4; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SetWindowsHookExW(a2, a3, 0LL, 0);
  *a1 = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2CF,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v5);
    __debugbreak();
  }
  return a1;
}
