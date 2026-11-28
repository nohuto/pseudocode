/*
 * XREFs of _lambda_0f97851211e14da811b001cf620a8457_::operator() @ 0x1801B65B0
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801B55EC (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_0f97851211e14da811b001cf620a8457___lambda_21.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_5559b755aeaa184cec8bb919ac105ce7___lambda_21ab47c0784fb53533fa32f0984bde81___ @ 0x1801B58F0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801B58F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0f97851211e14da811b001cf620a8457_::operator()(
        __int64 uIndex,
        unsigned int *puIndexNew,
        _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)uIndex = 0;
  if ( (unsigned int)puIndexNew >= *(_DWORD *)(**(_QWORD **)(uIndex + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = (_DWORD)puIndexNew + 1;
    result = 0LL;
    ***(_BYTE ***)uIndex = (unsigned int)((_DWORD)puIndexNew + 1) < *(_DWORD *)(**(_QWORD **)(uIndex + 8) + 44LL);
  }
  return result;
}
