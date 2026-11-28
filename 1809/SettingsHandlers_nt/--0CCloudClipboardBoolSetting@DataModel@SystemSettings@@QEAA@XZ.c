/*
 * XREFs of ??0CCloudClipboardBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180071484
 * Callers:
 *     ?CreateInstance@CCloudClipboardBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180072560 (-CreateInstance@CCloudClipboardBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18009D10C (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCloudClipboardBoolSetting *__fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::CCloudClipboardBoolSetting(
        SystemSettings::DataModel::CCloudClipboardBoolSetting *this)
{
  SystemSettings::DataModel::CCloudClipboardBoolSetting *result; // rax

  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  SystemSettings::DataModel::CCloudClipboardBoolSetting::s_this = this;
  *((_DWORD *)this + 52) = 0;
  *((_BYTE *)this + 212) = 0;
  *((_QWORD *)this + 27) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CCloudClipboardBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_WORD *)this + 116) = 0;
  return result;
}
