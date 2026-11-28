/*
 * XREFs of ??$?0PEAUIStringFeedbackItem@Feedback@Internal@Windows@@@?$AutoValue@V?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStringFeedbackItem@Feedback@Internal@Windows@@PEAJ@Z @ 0x18023C8C8
 * Callers:
 *     ?InsertAtInternal@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIStringFeedbackItem@Feedback@25@_N@Z @ 0x180240AAC (-InsertAtInternal@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityP.c)
 *     ?SetAt@?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStringFeedbackItem@Feedback@25@@Z @ 0x1802420C0 (-SetAt@-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PE.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEAAJPEAUIStringFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x180240700 (-Initialize@-$GitStorageType@UIStringFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QEA.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>>(
        __int64 a1,
        _QWORD *a2,
        int *a3)
{
  int v5; // eax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IStringFeedbackItem>::Initialize(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
