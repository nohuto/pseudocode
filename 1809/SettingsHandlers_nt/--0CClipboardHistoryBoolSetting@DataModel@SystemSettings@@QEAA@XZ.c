/*
 * XREFs of ??0CClipboardHistoryBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18007120C
 * Callers:
 *     ?CreateInstance@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072330 (-CreateInstance@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D10C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CClipboardHistoryBoolSetting *__fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::CClipboardHistoryBoolSetting(
        SystemSettings::DataModel::CClipboardHistoryBoolSetting *this)
{
  SystemSettings::DataModel::CClipboardHistoryBoolSetting *result; // rax

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *((_BYTE *)this + 208) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CClipboardHistoryBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  SystemSettings::DataModel::CClipboardHistoryBoolSetting::s_this = this;
  return result;
}
