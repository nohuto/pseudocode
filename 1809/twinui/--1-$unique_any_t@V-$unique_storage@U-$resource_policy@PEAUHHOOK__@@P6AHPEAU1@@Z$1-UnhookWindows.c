/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHHOOK__@@P6AHPEAU1@@Z$1?UnhookWindowsHookEx@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800669E0
 * Callers:
 *     _dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_keyboardHook__ @ 0x1800C7120 (_dynamic_atexit_destructor_for__Windows--Internal--Feedback--StringFeedbackEngineInternal--t_key.c)
 *     _dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_mouseHook__ @ 0x1800C7140 (_dynamic_atexit_destructor_for__Windows--Internal--Feedback--StringFeedbackEngineInternal--t_mou.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HHOOK__ *,int (*)(HHOOK__ *),&int UnhookWindowsHookEx(HHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HHOOK__ *,0,std::nullptr_t>>>(
        HHOOK *a1)
{
  HHOOK v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnhookWindowsHookEx(v1);
  return result;
}
