/*
 * XREFs of _dynamic_initializer_for__StringFeedbackEngineInternal::t_keyboardHook__ @ 0x180004820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__StringFeedbackEngineInternal::t_keyboardHook__()
{
  *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 48LL) = 0LL;
  return _tlregdtor(dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_keyboardHook__);
}
