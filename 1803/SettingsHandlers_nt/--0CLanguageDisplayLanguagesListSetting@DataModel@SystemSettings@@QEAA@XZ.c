/*
 * XREFs of ??0CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003FAE0
 * Callers:
 *     ??$Make@VCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003EE98 (--$Make@VCLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 * Callees:
 *     ??0?$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F778 (--0-$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@QE.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113308 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *__fastcall SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::CLanguageDisplayLanguagesListSetting(
        SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting *this)
{
  SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>::CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>((__int64)this);
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 40) = (char *)this + 312;
  *((_QWORD *)this + 39) = (char *)this + 312;
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 38) = &SystemSettings::DataModel::CLanguageDisplayLanguagesListSetting::`vftable';
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_WORD *)this + 182) = 0;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(&CLanguageLogicSingleton::s_languageLogicSingleton);
  return this;
}
