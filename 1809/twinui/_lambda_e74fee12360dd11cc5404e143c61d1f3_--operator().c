/*
 * XREFs of _lambda_e74fee12360dd11cc5404e143c61d1f3_::operator() @ 0x180197864
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e74fee12360dd11cc5404e143c61d1f3___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801967B0 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_e74fee12360dd11cc5404e143c61d1f3___lambda_21.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder_____ptr64__XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder_____ptr64____XWinRT::IntVersionTag_::Do__lambda_767c153d51953ceafd8f371ea0fdd402___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x180196CE4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180196CE4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e74fee12360dd11cc5404e143c61d1f3_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
