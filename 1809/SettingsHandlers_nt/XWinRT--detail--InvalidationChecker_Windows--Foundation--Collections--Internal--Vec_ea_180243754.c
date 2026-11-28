/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback_____ptr64____XWinRT::IntVersionTag_::Do__lambda_ab7888816b303b393282601aff7463ac___lambda_2df08f97d9ad6a45f1f5239c86a437f3___ @ 0x180243754
 * Callers:
 *     ?get_Size@?$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18024B5B0 (-get_Size@-$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPackageIn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppFilterCallback_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppFilterCallback_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppFilterCallback_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppFilterCallback_____ptr64____XWinRT::IntVersionTag_::Do__lambda_ab7888816b303b393282601aff7463ac___lambda_2df08f97d9ad6a45f1f5239c86a437f3___(
        unsigned int *a1,
        __int64 a2,
        _QWORD **a3,
        _DWORD ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*a3)[5] + 56LL))((*a3)[5], *a3[1]);
    v4 = v8;
    if ( a1[1] != *(_DWORD *)(a2 + 88) )
    {
      *a1 = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        ***a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
