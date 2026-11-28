/*
 * XREFs of ??0CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010E5C8
 * Callers:
 *     ??$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010CDC8 (--$Make@VCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@M.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800085FC (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18009555C (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CLanguageInstalledProfilesCollectionSetting(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  v2 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 6) = (char *)this + 40;
  *((_QWORD *)this + 5) = (char *)this + 40;
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CNoCallback::`vftable';
  v3 = (_QWORD *)((char *)this + 64);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = (char *)this + 72;
  *((_QWORD *)this + 9) = (char *)this + 72;
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::CNoCallback::`vftable';
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this + 96);
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *v2 = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CNoCallback'};
  *v3 = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CNoCallback'};
  *((_QWORD *)this + 12) = &SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 13) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 14) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 15) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 17) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 40) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageLogicSingleton::s_languageLogicSingleton);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton,
    (__int64)v3);
  return this;
}
