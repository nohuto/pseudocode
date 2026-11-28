/*
 * XREFs of ??_EStringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAAPEAXI@Z @ 0x18021C290
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@EEAAXXZ @ 0x18021E770 (-_Destroy@-$_Ref_count_obj@VStringFeedbackEngineInternal@Feedback@Internal@Windows@@@std@@EEAAXX.c)
 * Callees:
 *     ??1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ @ 0x18021BB78 (--1StringFeedbackEngineInternal@Feedback@Internal@Windows@@UEAA@XZ.c)
 */

Windows::Internal::Feedback::StringFeedbackEngineInternal *__fastcall Windows::Internal::Feedback::StringFeedbackEngineInternal::`vector deleting destructor'(
        Windows::Internal::Feedback::StringFeedbackEngineInternal *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = (char)a2;
  Windows::Internal::Feedback::StringFeedbackEngineInternal::~StringFeedbackEngineInternal(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
