/*
 * XREFs of _StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor$4 @ 0x1802390E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineExternal::AddCaptureProcessingEventHandler_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((std::unique_lock<std::mutex> *)(a2 + 40));
}
