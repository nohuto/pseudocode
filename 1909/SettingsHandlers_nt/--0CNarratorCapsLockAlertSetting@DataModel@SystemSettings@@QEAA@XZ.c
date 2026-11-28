/*
 * XREFs of ??0CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003ECA4
 * Callers:
 *     ?CreateInstance@CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18003FF80 (-CreateInstance@CNarratorCapsLockAlertSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8850 (--0CInBoxATRegListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNarratorCapsLockAlertSetting *__fastcall SystemSettings::DataModel::CNarratorCapsLockAlertSetting::CNarratorCapsLockAlertSetting(
        SystemSettings::DataModel::CNarratorCapsLockAlertSetting *this)
{
  SystemSettings::DataModel::CInBoxATRegListSetting::CInBoxATRegListSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorCapsLockAlertSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  return this;
}
