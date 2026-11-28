/*
 * XREFs of ??_EIStringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x1802362C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IUIElementSnapshot *__fastcall Windows::Internal::Feedback::IStringFeedbackEngineInternal::`vector deleting destructor'(
        IUIElementSnapshot *this,
        char a2)
{
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
