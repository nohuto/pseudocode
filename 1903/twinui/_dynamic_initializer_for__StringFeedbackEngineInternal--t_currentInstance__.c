/*
 * XREFs of _dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__ @ 0x1800047E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Resetp@VStringFeedbackEngineInternal@@@?$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEAAXPEAVStringFeedbackEngineInternal@@@Z @ 0x180018D30 (--$_Resetp@VStringFeedbackEngineInternal@@@-$shared_ptr@VStringFeedbackEngineInternal@@@std@@AEA.c)
 */

int dynamic_initializer_for__StringFeedbackEngineInternal::t_currentInstance__()
{
  StringFeedbackEngineInternal *v0; // rdx
  std::shared_ptr<StringFeedbackEngineInternal> *v1; // rcx

  v0 = (StringFeedbackEngineInternal *)(unsigned int)tls_index;
  v1 = (std::shared_ptr<StringFeedbackEngineInternal> *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                         + (unsigned int)tls_index)
                                                       + 32LL);
  v1->_Ptr = 0LL;
  v1->_Rep = 0LL;
  std::shared_ptr<StringFeedbackEngineInternal>::_Resetp<StringFeedbackEngineInternal>(v1, v0);
  return _tlregdtor((void (__fastcall *)())dynamic_atexit_destructor_for__StringFeedbackEngineInternal::t_currentInstance__);
}
