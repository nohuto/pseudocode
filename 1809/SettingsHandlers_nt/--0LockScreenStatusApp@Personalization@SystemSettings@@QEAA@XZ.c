/*
 * XREFs of ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x180186188
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x180186B60 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E450 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusApp *__fastcall SystemSettings::Personalization::LockScreenStatusApp::LockScreenStatusApp(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenStatusApp::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((GUID *)this + 16) = GUID_NULL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 11) = (char *)this + 208;
  return this;
}
