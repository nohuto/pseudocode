/*
 * XREFs of ??0CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@QEAA@XZ @ 0x18006CA68
 * Callers:
 *     ?CreateInstance@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18006CB90 (-CreateInstance@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@SAJPE.c)
 * Callees:
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E10 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *__fastcall SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach(
        SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach *this)
{
  SystemSettings::DataModel::CRegBoolSetting::CRegBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::PenSettings::CDevicesPenEnablePenWorkspaceLaunchOnPenDetach::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return this;
}
