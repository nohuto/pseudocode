/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x180269FA0
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x180105780 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x180105790 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1801057A0 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(
        Windows::Internal::Feedback::InternalFeedbackBroker *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Release(this);
}
