/*
 * XREFs of ??0OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003C8E0
 * Callers:
 *     ?CreateInstance@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18003CBF0 (-CreateInstance@OnScreenKeyboardActiveSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D4EB4 (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::OnScreenKeyboardActiveSetting *__fastcall SystemSettings::DataModel::OnScreenKeyboardActiveSetting::OnScreenKeyboardActiveSetting(
        SystemSettings::DataModel::OnScreenKeyboardActiveSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::OnScreenKeyboardActiveSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  return this;
}
