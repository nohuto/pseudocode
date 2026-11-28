/*
 * XREFs of ??_ECNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18002D0F0
 * Callers:
 *     ??_ECNarratorBeforeLoginSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18007E470 (--_ECNarratorBeforeLoginSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F724 (-Unregister@-$CSingletonHelper@AEAW4NarratorSettingNotificationType@DataModel@SystemSettings@@@D.c)
 *     ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801F15B4 (--1-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CNarratorBeforeLoginSetting *__fastcall SystemSettings::DataModel::CNarratorBeforeLoginSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CNarratorBeforeLoginSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CNarratorBeforeLoginSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNarratorBeforeLoginSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CActivationChangePK::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeLeadKeySetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::NarratorSettingNotificationType &>::Unregister(
    this,
    this);
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>((char *)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
