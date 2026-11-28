/*
 * XREFs of ?_SetWindowsHook@StringFeedbackEngineInternal@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@HP6A_JH_K_J@Z@Z @ 0x180237F68
 * Callers:
 *     ?_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Internal@Windows@@PEAUHWND__@@PEAUHSTRING__@@@Z @ 0x180237010 (-_InitializeCapture@StringFeedbackEngineInternal@@AEAAXW4StringFeedbackCaptureMode@Feedback@Inte.c)
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > > *__fastcall StringFeedbackEngineInternal::_SetWindowsHook(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (__cdecl*)(HHOOK__ *),&UnhookWindowsHookEx,wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t> > > *result,
        int hookId,
        __int64 (__fastcall *hookProc)(int, unsigned __int64, __int64))
{
  HHOOK__ *v4; // rax
  const char *v5; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SetWindowsHookExW(hookId, hookProc, 0LL, 0);
  result->m_ptr = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x2CFu,
      "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
      v5);
    __debugbreak();
  }
  return result;
}
