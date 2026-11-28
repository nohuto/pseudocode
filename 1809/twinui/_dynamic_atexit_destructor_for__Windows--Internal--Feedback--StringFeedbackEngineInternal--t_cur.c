/*
 * XREFs of _dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800C70F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void dynamic_atexit_destructor_for__Windows::Internal::Feedback::StringFeedbackEngineInternal::t_currentInstance__()
{
  std::_Ref_count_base *v0; // rcx

  v0 = *(std::_Ref_count_base **)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  if ( v0 )
    std::_Ref_count_base::_Decref(v0);
}
