/*
 * XREFs of ??0DevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801983BC
 * Callers:
 *     ??$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x180197908 (--$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Micr.c)
 * Callees:
 *     ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019816C (--0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::DevicesPenSetDoubleClickActionModifier(
        SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::DevicesPenSetActionModifierBase(this);
  *((_DWORD *)this + 68) = 2;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  return this;
}
