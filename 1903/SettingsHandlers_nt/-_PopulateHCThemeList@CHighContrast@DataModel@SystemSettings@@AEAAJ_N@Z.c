/*
 * XREFs of ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800E0DD0
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DE7E0 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z @ 0x1800DEA40 (-HandleNotification@CHighContrast@DataModel@SystemSettings@@UEAAXW4EThemeOperation@23@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x1800B5A74 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::_PopulateHCThemeList(
        SystemSettings::DataModel::CHighContrast *this,
        char a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  void *v4; // rax

  v2 = (__int64 *)((char *)this + 240);
  if ( !a2 )
  {
    v3 = *v2;
    if ( *v2 )
      return SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList((__int64)this, v3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  *v2 = 0LL;
  v4 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v4);
    if ( v3 )
    {
      *v2 = v3;
      return SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList((__int64)this, v3);
    }
  }
  return 2147942414LL;
}
