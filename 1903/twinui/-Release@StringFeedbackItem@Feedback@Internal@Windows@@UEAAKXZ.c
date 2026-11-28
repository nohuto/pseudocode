/*
 * XREFs of ?Release@StringFeedbackItem@Feedback@Internal@Windows@@UEAAKXZ @ 0x180242D80
 * Callers:
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ @ 0x1800D1BB0 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@W7EAAKXZ.c)
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ @ 0x1800D1BC0 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@WBA@EAAKXZ.c)
 *     ?Release@StringFeedbackItem@Feedback@Internal@Windows@@WBI@EAAKXZ @ 0x1800D1BD0 (-Release@StringFeedbackItem@Feedback@Internal@Windows@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::Release(
        Windows::Internal::Feedback::StringFeedbackItem *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(this);
}
