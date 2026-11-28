/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo______XWinRT::IntVersionTag_::Do__lambda_e8a92cb05091a60305da19d9c31b30c7___lambda_83adb2026aa3a72274608d6ec064b3f7___ @ 0x18008E5F4
 * Callers:
 *     ?get_Size@?$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V?$Vector@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@U?$DefaultEqualityPredicate@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@U?$DefaultVectorOptions@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@@4Collections@Foundation@6@U?$DefaultLifetimeTraits@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@@4896@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800919D0 (-get_Size@-$SimpleVectorView@PEAVCoreKeyboardInputProfile@Core@Text@Internal@UI@Windows@@V-$Vect.c)
 *     ?get_Size@?$SimpleVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18021BFE0 (-get_Size@-$SimpleVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@V-$Vector@PEAUIApp.c)
 *     ?get_Size@?$SimpleVectorView@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18021C030 (-get_Size@-$SimpleVectorView@PEAUIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@DataM.c)
 *     ?get_Size@?$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18021C080 (-get_Size@-$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPackageIn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IPackageInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IPackageInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IPackageInfo______XWinRT::IntVersionTag_::Do__lambda_e8a92cb05091a60305da19d9c31b30c7___lambda_83adb2026aa3a72274608d6ec064b3f7___(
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
