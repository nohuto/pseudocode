/*
 * XREFs of ??_GStringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x180220660
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18022049C (--1StringFeedbackEngineExternal@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::Feedback::StringFeedbackEngineExternal *__fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::`scalar deleting destructor'(
        Windows::Internal::Feedback::StringFeedbackEngineExternal *this,
        char a2)
{
  Windows::Internal::Feedback::StringFeedbackEngineExternal::~StringFeedbackEngineExternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
