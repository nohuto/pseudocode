/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_keyboardHook__ @ 0x1800C7120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_keyboardHook__()
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>>((HHOOK *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 40LL));
}
