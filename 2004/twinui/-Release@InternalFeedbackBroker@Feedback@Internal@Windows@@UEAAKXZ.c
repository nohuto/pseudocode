/*
 * XREFs of ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x180219B30
 * Callers:
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800D0270 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x1800D0280 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 *     ?Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800D0290 (-Release@InternalFeedbackBroker@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>::Release(this);
}
