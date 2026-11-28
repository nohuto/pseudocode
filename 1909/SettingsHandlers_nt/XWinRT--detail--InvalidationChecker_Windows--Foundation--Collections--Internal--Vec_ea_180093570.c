/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo______XWinRT::IntVersionTag_::Do__lambda_c3b5c40720da2905f605586ec13d2f21___lambda_33b42f0f71bba2b422bbc09e322ccbed___ @ 0x180093570
 * Callers:
 *     ?GetAt@?$SimpleVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@V?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x180217FB0 (-GetAt@-$SimpleVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@V-$Vector@PEAUIAppFil.c)
 *     ?GetAt@?$SimpleVectorView@PEAUIAppInfo@DataModel@SystemSettings@@V?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppInfo@DataModel@SystemSettings@@@Z @ 0x180218010 (-GetAt@-$SimpleVectorView@PEAUIAppInfo@DataModel@SystemSettings@@V-$Vector@PEAUIAppInfo@DataMode.c)
 *     ?GetAt@?$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x180218070 (-GetAt@-$SimpleVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@V-$Vector@PEAUIPackageInfo@.c)
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18008EB58 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_SystemSettings::DataModel::IAppInfo___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_SystemSettings::DataModel::IAppInfo____Windows::Foundation::Collections::Internal::DefaultVectorOptions_SystemSettings::DataModel::IAppInfo______XWinRT::IntVersionTag_::Do__lambda_c3b5c40720da2905f605586ec13d2f21___lambda_33b42f0f71bba2b422bbc09e322ccbed___(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 ***a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a3 + 40LL) + 48LL))(
           *(_QWORD *)(*(_QWORD *)a3 + 40LL),
           **(unsigned int **)(a3 + 8),
           **(_QWORD **)(a3 + 16));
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
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(**a4);
        ***a4 = 0LL;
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
