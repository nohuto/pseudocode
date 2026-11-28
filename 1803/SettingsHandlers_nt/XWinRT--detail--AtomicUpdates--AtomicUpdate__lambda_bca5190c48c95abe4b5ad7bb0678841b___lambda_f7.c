/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180092674
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IInspectable_____ptr64_SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate_Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IInspectable_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IInspectable_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_412c27ac6d2434dbd60921282802bd52___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___ @ 0x180092BC8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180092BC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     _lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator() @ 0x1800985DC (_lambda_cb2b7ed81ab2c163f1f217c20a682c8f_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_bca5190c48c95abe4b5ad7bb0678841b___lambda_f77ab955f90b3a970b305f5cd2c7e9a4___(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *a1;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a2 + 64LL)
                                                                           + 128LL))(
           *(_QWORD *)(**(_QWORD **)a2 + 64LL),
           v3,
           **(unsigned int **)(a2 + 8),
           **(_QWORD **)(a2 + 16),
           **(_QWORD **)(a2 + 24));
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + ***(_DWORD ***)(a2 + 24);
    v11 = _InterlockedCompareExchange(a1, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_cb2b7ed81ab2c163f1f217c20a682c8f_::operator()(a3, v9, v8);
  }
  return (unsigned int)v8;
}
