/*
 * XREFs of ?First@?$SimpleVectorView@PEAVResourceMapperResult@Feedback@Internal@Windows@@V?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@PEAVResourceMapperResult@Feedback@Internal@Windows@@@345@@Z @ 0x180228F30
 * Callers:
 *     <none>
 * Callees:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_ffaf251570afa011d0bcdb84ebee11fe___lambda_b8d8a31dc658c0977d7e96112ad750aa___ @ 0x1802281C0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802281C0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::ResourceMapperResult *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::ResourceMapperResult *,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::ResourceMapperResult *>,XWinRT::IntVersionTag,1>::First(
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
  return XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_ffaf251570afa011d0bcdb84ebee11fe___lambda_b8d8a31dc658c0977d7e96112ad750aa___(
           (unsigned int *)(a1 + 64),
           *(_QWORD *)(a1 + 56),
           (__int64)v3,
           &v4);
}
