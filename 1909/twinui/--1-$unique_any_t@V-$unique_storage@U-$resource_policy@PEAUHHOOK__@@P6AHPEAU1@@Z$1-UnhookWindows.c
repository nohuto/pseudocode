/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800654D4
 * Callers:
 *     _dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_keyboardHook__ @ 0x1800E2B10 (_dynamic_atexit_destructor_for__StringFeedbackEngineInternal--t_keyboardHook__.c)
 *     _dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_mouseHook__ @ 0x1800E2B30 (_dynamic_atexit_destructor_for__StringFeedbackEngineInternal--t_mouseHook__.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$5 @ 0x180236058 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$5.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$6 @ 0x180236064 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$6.c)
 *     _StringFeedbackEngineInternal::_SetWindowsHook_::_1_::dtor$0 @ 0x180236C62 (_StringFeedbackEngineInternal--_SetWindowsHook_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,HHOOK__ *,0,std::nullptr_t>>>(
        HHOOK *a1)
{
  HHOOK v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnhookWindowsHookEx(v1);
  return result;
}
