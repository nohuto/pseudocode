/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e55a5cae547bf8e61a666ff04ba3afcb___lambda_8b00dbd3802a848642db034bd2f926c0___ @ 0x180243680
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo_____ptr64____XWinRT::IntVersionTag_::Do__lambda_9cbb92952d174c0ce4e1cd8a7f211f29___lambda_301d9409c244e8db6a807f8977f57eca___ @ 0x1802439A4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802439A4.c)
 * Callees:
 *     _lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator() @ 0x180244940 (_lambda_e55a5cae547bf8e61a666ff04ba3afcb_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_e55a5cae547bf8e61a666ff04ba3afcb___lambda_8b00dbd3802a848642db034bd2f926c0___(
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
    v7 = lambda_e55a5cae547bf8e61a666ff04ba3afcb_::operator()(a2, v3, &v11);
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
