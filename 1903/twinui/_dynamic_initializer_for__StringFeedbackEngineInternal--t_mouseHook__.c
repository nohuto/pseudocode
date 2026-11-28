/*
 * XREFs of _dynamic_initializer_for__StringFeedbackEngineInternal::t_mouseHook__ @ 0x180004850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__StringFeedbackEngineInternal::t_mouseHook__()
{
  *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 56LL) = 0LL;
  return _tlregdtor((void (__fastcall *)())dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_mouseHook__);
}
