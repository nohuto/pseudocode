/*
 * XREFs of ??0DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015AA20
 * Callers:
 *     ??$Make@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x18015E6F4 (--$Make@VDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     ??$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x18015E8EC (--$Make@VDevicesPenSetDoubleClickActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Micr.c)
 *     ??$Make@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@@12@XZ @ 0x18015EAE4 (--$Make@VDevicesPenSetLongPressActionModifier@PenSettings@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180029918 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004F4AC (-Register@-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Register@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015E150 (-Register@-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@Data.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18015FA74 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18015FB5C (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::PenSettings::DevicesPenSetActionModifierBase *__fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::DevicesPenSetActionModifierBase(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this)
{
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rcx
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *v3; // rax

  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::PenSettings::DevicesPenSetDoubleClickActionModifier::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  *((_DWORD *)this + 69) = 5;
  Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::Register(Instance);
  v3 = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<bool>::Register((char *)v3 + 40, (__int64)this + 240);
  return this;
}
