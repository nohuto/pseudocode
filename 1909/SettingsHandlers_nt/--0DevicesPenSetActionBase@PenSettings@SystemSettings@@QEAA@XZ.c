/*
 * XREFs of ??0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801980FC
 * Callers:
 *     ??0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x180198354 (--0DevicesPenSetDoubleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetLongPressAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801984B8 (--0DevicesPenSetLongPressAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019861C (--0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B72C4 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetActionBase *__fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::DevicesPenSetActionBase(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase *result; // rax

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_DWORD *)this + 53) = 5;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetActionBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  result = this;
  *((_BYTE *)this + 216) = 0;
  return result;
}
