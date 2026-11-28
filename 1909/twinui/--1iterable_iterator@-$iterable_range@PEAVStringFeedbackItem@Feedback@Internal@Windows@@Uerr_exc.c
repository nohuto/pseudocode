/*
 * XREFs of ??1iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18023E4D4
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x180068500 (CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___--Invoke.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$3 @ 0x180241553 (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$3.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$4 @ 0x18024155F (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
