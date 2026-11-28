/*
 * XREFs of _dynamic_initializer_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_currentInstance__()
{
  _QWORD *v0; // rdx

  v0 = (_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 24LL);
  *v0 = 0LL;
  v0[1] = 0LL;
  return _tlregdtor(dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_currentInstance__);
}
