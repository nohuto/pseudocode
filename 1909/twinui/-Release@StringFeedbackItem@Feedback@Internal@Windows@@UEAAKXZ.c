/*
 * XREFs of ?Release@StringFeedbackItem@Feedback@Internal@Windows@@UEAAKXZ @ 0x180241A90
 * Callers:
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800D5FE0 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x1800D5FF0 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800D6000 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(this);
}
