/*
 * XREFs of ??0DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@QEAA@XZ @ 0x18015AC40
 * Callers:
 *     ??$Make@VDevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x18015E7F8 (--$Make@VDevicesPenSetSingleClickDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ??$Make@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x18015E9F0 (--$Make@VDevicesPenSetDoubleClickDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ??$Make@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@@12@XZ @ 0x18015EBE8 (--$Make@VDevicesPenSetLongPressDesktopApp@PenSettings@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180046E20 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18015E150 (-Register@-$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@Data.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18015FA74 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
RTL_SRWLOCK *__fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::DevicesPenSetDesktopAppBase(
        RTL_SRWLOCK *this)
{
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::PenSettings::DevicesPenSetSingleClickDesktopApp::`vftable';
  this[31].Ptr = 0LL;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  HIDWORD(this[34].Ptr) = 5;
  Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::Register(Instance);
  return this;
}
