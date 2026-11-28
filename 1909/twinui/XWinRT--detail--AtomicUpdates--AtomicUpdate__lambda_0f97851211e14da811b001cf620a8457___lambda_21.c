/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801B404C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_5559b755aeaa184cec8bb919ac105ce7___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801B4350 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801B4350.c)
 * Callees:
 *     _lambda_0f97851211e14da811b001cf620a8457_::operator() @ 0x1801B5010 (_lambda_0f97851211e14da811b001cf620a8457_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // edi
  int v7; // r9d
  bool v8; // zf
  signed __int32 v9; // eax
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v7 = lambda_0f97851211e14da811b001cf620a8457_::operator()(a2, v3, &v11);
    if ( v7 < 0 )
      break;
    v9 = _InterlockedCompareExchange(a1, v11, v3);
    v8 = v3 == v9;
    v3 = v9;
    if ( v8 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v7;
}
