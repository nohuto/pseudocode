/*
 * XREFs of _Windows::Internal::Feedback::StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor$0 @ 0x180220BE9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::RemoveCaptureProcessedEventHandler_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 40);
}
