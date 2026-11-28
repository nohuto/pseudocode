/*
 * XREFs of ??1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F330
 * Callers:
 *     ??_GCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18010FAA0 (--_GCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A39CC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Unregister@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B40F0 (-Unregister@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801C6C9C (-Unregister@-$CSingletonHelper@ULanguageFeaturesOnDemandNotificationData@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::~CLanguageInstalledProfilesCollectionSetting(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this)
{
  CO_MTA_USAGE_COOKIE v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CNoCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 13) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 14) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 15) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 17) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<bool>::Unregister(
    (__int64)&CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton,
    (RTL_SRWLOCK *)this + 8);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
    (char *)this + 32);
  SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::Unregister(
    &CLanguageLogicSingleton::s_languageLogicSingleton,
    this);
  v2 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 40);
  if ( v2 )
  {
    CoDecrementMTAUsage(v2);
    *((_QWORD *)this + 40) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 38);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this + 96);
}
