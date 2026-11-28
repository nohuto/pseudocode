/*
 * XREFs of _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$4 @ 0x180238F77
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((std::unique_lock<std::mutex> *)(a2 + 40));
}
