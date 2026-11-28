/*
 * XREFs of ??$?0PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStringFeedbackItem@Feedback@Internal@Windows@@PEAJ@Z @ 0x18023DC38
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180241E0C (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?SetAt@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStringFeedbackItem@Feedback@25@@Z @ 0x1802433B0 (-SetAt@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PE.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180241A60 (-Initialize@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEA.c)
 */

void __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>(
        XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *> > *this,
        Windows::Internal::Feedback::IStringFeedbackItem **value,
        HRESULT *pHr)
{
  int v5; // eax

  this->_value._pRefCookie = 0LL;
  this->_value._fGit = 0;
  v5 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::Initialize(
         &this->_value,
         *value);
  *pHr = v5;
  if ( v5 < 0 )
  {
    this->_value._pRefCookie = 0LL;
    this->_value._fGit = 0;
  }
}
