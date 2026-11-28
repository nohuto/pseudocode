/*
 * XREFs of ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJXZ @ 0x18021A590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(
        HANDLE *this,
        __int64 a2,
        bool *a3)
{
  LOBYTE(a2) = 1;
  return Windows::Internal::Feedback::InternalFeedbackBroker::StopRecording(this - 2, a2, a3);
}
