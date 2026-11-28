/*
 * XREFs of ??1iterable_iterator@?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18023F844
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x18001EE70 (CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___--Invoke.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$3 @ 0x180242857 (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$3.c)
 *     _Windows::Internal::Feedback::StringFeedbackItem::MakeTopDown_::_1_::dtor$4 @ 0x180242863 (_Windows--Internal--Feedback--StringFeedbackItem--MakeTopDown_--_1_--dtor$4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall wil::iterable_range<Windows::Internal::Feedback::StringFeedbackItem *,wil::err_exception_policy>::iterable_iterator::~iterable_iterator(
        StackEntry *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->viewTarget);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)this);
}
