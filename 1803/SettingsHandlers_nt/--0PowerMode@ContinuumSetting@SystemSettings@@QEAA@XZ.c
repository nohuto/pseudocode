/*
 * XREFs of ??0PowerMode@ContinuumSetting@SystemSettings@@QEAA@XZ @ 0x1801E3E10
 * Callers:
 *     ??$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VPowerMode@ContinuumSetting@SystemSettings@@@12@XZ @ 0x1801E330C (--$Make@VPowerMode@ContinuumSetting@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VPo.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180007640 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801E6D1C (-Register@-$CSingletonHelper@W4ContinuumNotifyType@ContinuumSetting@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::ContinuumSetting::PowerMode *__fastcall SystemSettings::ContinuumSetting::PowerMode::PowerMode(
        SystemSettings::ContinuumSetting::PowerMode *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::PowerMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::ContinuumSetting::PinMode::`vftable';
  *((_BYTE *)this + 240) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::ContinuumSetting::ContinuumNotifyType>::Register(
    v2,
    (char *)this + 208);
  return this;
}
