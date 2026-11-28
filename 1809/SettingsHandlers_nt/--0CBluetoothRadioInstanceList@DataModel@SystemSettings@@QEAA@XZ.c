/*
 * XREFs of ??0CBluetoothRadioInstanceList@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C9004
 * Callers:
 *     ??$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@@12@XZ @ 0x1801C8C90 (--$Make@VCBluetoothRadioInstanceList@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C9178 (--0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801C9D70 (-Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801CACD8 (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBluetoothRadioInstanceList *__fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CRadioInstanceListBase::CRadioInstanceListBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(v2);
  SystemSettings::DataModel::CBluetoothRadioInstanceList::Initialize(this);
  return this;
}
