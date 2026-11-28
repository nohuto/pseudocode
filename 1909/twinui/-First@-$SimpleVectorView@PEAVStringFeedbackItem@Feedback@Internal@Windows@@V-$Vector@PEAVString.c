/*
 * XREFs of ?First@?$SimpleVectorView@PEAVStringFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@345@@Z @ 0x18023EC40
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::StringFeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::StringFeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_232cb7297e40f315ee3d1137cd8c98ed___lambda_24301a014924c109b4f7e1d88e68b02b___ @ 0x18023CA0C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023CA0C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::First(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 **v4; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  *a2 = 0LL;
  v4 = &v5;
  v3[0] = a1 - 16;
  v3[1] = &v5;
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::StringFeedbackItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::StringFeedbackItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::StringFeedbackItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_232cb7297e40f315ee3d1137cd8c98ed___lambda_24301a014924c109b4f7e1d88e68b02b___(
           (unsigned int *)(a1 + 64),
           *(_QWORD *)(a1 + 56),
           (__int64)v3,
           &v4);
}
