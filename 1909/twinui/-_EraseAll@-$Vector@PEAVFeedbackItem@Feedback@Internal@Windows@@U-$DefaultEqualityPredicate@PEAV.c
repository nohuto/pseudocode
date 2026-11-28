/*
 * XREFs of ?_EraseAll@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@PEAI@Z @ 0x18016219C
 * Callers:
 *     ??_E?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x180156D00 (--_E-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageItem@Stor.c)
 *     ?Clear@?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180157700 (-Clear@-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFeed.c)
 *     ??_G?$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x18022B9E0 (--_G-$Vector@PEAVFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVFeedbac.c)
 *     ??_E?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x18022F2D0 (--_E-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Found.c)
 *     ??_E?$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVResourceMapperResult@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVResourceMapperResult@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x18023E780 (--_E-$Vector@PEAVResourceMapperResult@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEA.c)
 *     ??_G?$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVStringFeedbackItem@Feedback@Internal@Windows@@@3674@U?$VectorOptions@PEAVStringFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@3674@@Internal@Collections@Foundation@Windows@@MEAAPEAXI@Z @ 0x18023E810 (--_G-$Vector@PEAVStringFeedbackItem@Feedback@Internal@Windows@@U-$DefaultEqualityPredicate@PEAVS.c)
 * Callees:
 *     <none>
 */

void *__fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>>::_EraseAll(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  void *result; // rax
  int v5; // edx

  ++*(_DWORD *)(a1 + 120);
  result = *(void **)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( !a2 )
    return (void *)Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0>>::_Free(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
