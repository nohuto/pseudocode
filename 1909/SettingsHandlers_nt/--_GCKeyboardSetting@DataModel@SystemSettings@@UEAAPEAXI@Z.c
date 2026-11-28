/*
 * XREFs of ??_GCKeyboardSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180124280
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180025288 (--1CSModeDisplayStringSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800512C4 (-Unregister@-$CSingletonHelper@W4KeyboardSpecificOptionsNotification@@@DataModel@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CKeyboardSetting *__fastcall SystemSettings::DataModel::CKeyboardSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CKeyboardSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 26);
  SystemSettings::DataModel::CSModeDisplayStringSetting::~CSModeDisplayStringSetting((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
