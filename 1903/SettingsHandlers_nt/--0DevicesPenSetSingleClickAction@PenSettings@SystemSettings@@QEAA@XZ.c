/*
 * XREFs of ??0DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@QEAA@XZ @ 0x180197A9C
 * Callers:
 *     ?CreateInstance@DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180198570 (-CreateInstance@DevicesPenSetSingleClickAction@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18019757C (--0DevicesPenSetActionBase@PenSettings@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::DevicesPenSetSingleClickAction *__fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickAction::DevicesPenSetSingleClickAction(
        SystemSettings::PenSettings::DevicesPenSetSingleClickAction *this)
{
  SystemSettings::PenSettings::DevicesPenSetActionBase::DevicesPenSetActionBase(this);
  *((_DWORD *)this + 52) = 1;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetLongPressAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerAvailableGlobalTool::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Personalization::CSlideshowEnabledOnBattery::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CDirectAccessMediaItemHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
