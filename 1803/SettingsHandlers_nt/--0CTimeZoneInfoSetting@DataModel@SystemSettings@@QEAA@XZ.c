/*
 * XREFs of ??0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180104CA4
 * Callers:
 *     ??$Make@VCTimeZoneInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTimeZoneInfoSetting@DataModel@SystemSettings@@@12@XZ @ 0x180103388 (--$Make@VCTimeZoneInfoSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800085FC (-Register@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ADFD0 (--0-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CTimeZoneInfoSetting *__fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::CTimeZoneInfoSetting(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>((__int64)this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CTimeZoneInfoSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CTimeZoneInfoSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Register(
    (char *)&g_TimeZoneLogicSingleton,
    (__int64)this + 216);
  *((_DWORD *)this + 46) = 4;
  return this;
}
