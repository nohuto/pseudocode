/*
 * XREFs of ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077DA0
 * Callers:
 *     ??_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007B5A0 (--_ECNarratorKeyboardModifierSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180079068 (-Unregister@-$CSingletonHelper@AEAW4NarratorKeyboardLayoutNotificationType@DataModel@SystemSetti.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007C584 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNarratorKeyboardModifierSetting *__fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorKeyboardModifierSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::`vftable'{for `SystemSettings::DataModel::CInBoxATRegListSetting'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorKeyboardLayoutNotificationType &>::Unregister(
    this,
    this);
  SystemSettings::DataModel::CInBoxATRegListSetting::~CInBoxATRegListSetting((SystemSettings::DataModel::CNarratorKeyboardModifierSetting *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
