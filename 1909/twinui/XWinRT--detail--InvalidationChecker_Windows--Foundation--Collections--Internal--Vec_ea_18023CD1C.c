/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___ @ 0x18023CD1C
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@V?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStringFeedbackItem@Feedback@25@PEAI@Z @ 0x18023F410 (-GetMany@-$SimpleVectorIterator@PEAVStringFeedbackItem@Feedback@Internal@Windows@@V-$Vector@PEAV.c)
 * Callees:
 *     _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x180155C58 (_lambda_c3f384a1b61aefd3247eaf73202c81e8_--operator().c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___ @ 0x18023C970 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD **v10; // r8
  int updated; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = (_QWORD **)a3[4];
    v14 = v8;
    v13[3] = v9;
    updated = XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___(
                (volatile signed __int32 *)(v8 + 72),
                (__int64)v13,
                v10);
    v4 = updated;
    if ( a1[1] != *(_DWORD *)(a2 + 120) )
    {
      *a1 = -2147483636;
      if ( updated < 0 )
      {
        RoTransformError((unsigned int)updated, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(a4);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
