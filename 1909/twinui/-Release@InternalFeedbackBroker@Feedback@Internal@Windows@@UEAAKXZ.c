/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x18022D6A0
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800D5B80 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x1800D5B90 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800D5BA0 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WCA@EAAKXZ @ 0x1800D5BB0 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Windows::Internal::Feedback::IStringFeedbackEngine,Microsoft::WRL::FtmBase>::Release(this);
}
