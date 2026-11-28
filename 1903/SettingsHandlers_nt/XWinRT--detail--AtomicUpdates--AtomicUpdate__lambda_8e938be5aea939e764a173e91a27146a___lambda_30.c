/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_8e938be5aea939e764a173e91a27146a___lambda_301d9409c244e8db6a807f8977f57eca___ @ 0x18008E260
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback______XWinRT::IntVersionTag_::Do__lambda_7c202f04ffad2d335c1aded8526e7543___lambda_8b00dbd3802a848642db034bd2f926c0___ @ 0x18008E6A8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_18008E6A8.c)
 * Callees:
 *     _lambda_8e938be5aea939e764a173e91a27146a_::operator() @ 0x18008F070 (_lambda_8e938be5aea939e764a173e91a27146a_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_8e938be5aea939e764a173e91a27146a___lambda_301d9409c244e8db6a807f8977f57eca___(
        volatile signed __int32 *a1,
        __int64 a2,
        _BYTE ***a3)
{
  unsigned __int32 v3; // ebx
  bool v7; // zf
  signed __int32 v8; // eax
  int v9; // r9d
  signed __int32 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1;
  while ( 1 )
  {
    v9 = lambda_8e938be5aea939e764a173e91a27146a_::operator()(a2, v3, &v11);
    if ( v9 < 0 )
      break;
    v8 = _InterlockedCompareExchange(a1, v11, v3);
    v7 = v3 == v8;
    v3 = v8;
    if ( v7 )
      break;
    ***a3 = 0;
  }
  return (unsigned int)v9;
}
