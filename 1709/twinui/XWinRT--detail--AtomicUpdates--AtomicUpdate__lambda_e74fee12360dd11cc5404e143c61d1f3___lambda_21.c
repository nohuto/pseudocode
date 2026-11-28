/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e74fee12360dd11cc5404e143c61d1f3___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x180413874
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder_____ptr64__XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder_____ptr64____XWinRT::IntVersionTag_::Do__lambda_767c153d51953ceafd8f371ea0fdd402___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x180413C64 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180413C64.c)
 * Callees:
 *     _lambda_e74fee12360dd11cc5404e143c61d1f3_::operator() @ 0x180415080 (_lambda_e74fee12360dd11cc5404e143c61d1f3_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e74fee12360dd11cc5404e143c61d1f3___lambda_21ab47c0784fb53533fa32f0984bde81___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> >,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::MoveNext::__l2::<lambda_767c153d51953ceafd8f371ea0fdd402>::()::__l2::<lambda_e74fee12360dd11cc5404e143c61d1f3> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> >,XWinRT::InterfaceLifetimeTraits,XWinRT::IntVersionTag,0>::MoveNext::__l2::<lambda_21ab47c0784fb53533fa32f0984bde81> *undo)
{
  unsigned __int32 v3; // edi
  unsigned int v5; // ebp
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  unsigned int newValue; // [rsp+30h] [rbp+8h]

  v3 = *pValue;
  v5 = (unsigned int)op;
  while ( 1 )
  {
    v7 = lambda_e74fee12360dd11cc5404e143c61d1f3_::operator()(v5, (unsigned int *)v3);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, newValue, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    **undo->hasCurrent = 0;
  }
  return (unsigned int)v7;
}
