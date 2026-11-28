/*
 * XREFs of _StringFeedbackEngineInternal::StartCapture_::_1_::dtor$0 @ 0x180236BA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StringFeedbackEngineInternal::StartCapture_::_1_::dtor_0(__int64 a1, std::unique_lock<std::mutex> *a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 4);
}
