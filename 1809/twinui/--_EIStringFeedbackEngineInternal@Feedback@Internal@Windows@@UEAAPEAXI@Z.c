/*
 * XREFs of ??_EIStringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::Feedback::IStringFeedbackEngineInternal *__fastcall Windows::Internal::Feedback::IStringFeedbackEngineInternal::`vector deleting destructor'(
        Windows::Internal::Feedback::IStringFeedbackEngineInternal *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
