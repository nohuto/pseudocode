/*
 * XREFs of _dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180060A80 (--$_Resetp@VStringFeedbackEngineInternal@@@-$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEA.c)
 */

__int64 dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__()
{
  _QWORD *v0; // rcx

  v0 = (_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  *v0 = 0LL;
  v0[1] = 0LL;
  std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>();
  return _tlregdtor(dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_currentInstance__);
}
