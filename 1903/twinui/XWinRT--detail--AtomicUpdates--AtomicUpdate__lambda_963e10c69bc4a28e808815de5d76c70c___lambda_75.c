/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___ @ 0x18023DCE0
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Internal::Feedback::ResourceMapperResult___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Internal::Feedback::ResourceMapperResult____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Internal::Feedback::ResourceMapperResult___0_1_0____XWinRT::IntVersionTag_::Do__lambda_d661f9ce0349e01ab91f86148fdfd4d5___lambda_0cceace4a0a23cea30c233a7b5a1aef3___ @ 0x18023E08C (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18023E08C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x180155DC0 (_lambda_c3f384a1b61aefd3247eaf73202c81e8_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_963e10c69bc4a28e808815de5d76c70c___lambda_75bfb6f16d0bdc013a24a8e489055a9d___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_b81363d4f44821120228ba93dacfa5df>::()::__l2::<lambda_963e10c69bc4a28e808815de5d76c70c> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::Vector<Windows::Internal::Feedback::StringFeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::StringFeedbackItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::StringFeedbackItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_75bfb6f16d0bdc013a24a8e489055a9d> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // r8d
  bool v8; // zf
  signed __int32 v9; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v3 + **op->actual, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(&undo->actual);
  }
  return (unsigned int)v7;
}
