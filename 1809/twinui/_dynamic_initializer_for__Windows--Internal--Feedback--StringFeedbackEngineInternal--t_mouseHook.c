/*
 * XREFs of _dynamic_initializer_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_mouseHook__ @ 0x180004850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_mouseHook__()
{
  *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL) = 0LL;
  return _tlregdtor(dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_mouseHook__);
}
