/*
 * XREFs of _lambda_8e938be5aea939e764a173e91a27146a_::operator() @ 0x18008F070
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_8e938be5aea939e764a173e91a27146a___lambda_301d9409c244e8db6a807f8977f57eca___ @ 0x18008E260 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_8e938be5aea939e764a173e91a27146a___lambda_30.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______XWinRT::IntVersionTag_::Do__lambda_7c202f04ffad2d335c1aded8526e7543___lambda_8b00dbd3802a848642db034bd2f926c0___ @ 0x18008E6A8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18008E6A8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_8e938be5aea939e764a173e91a27146a_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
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
