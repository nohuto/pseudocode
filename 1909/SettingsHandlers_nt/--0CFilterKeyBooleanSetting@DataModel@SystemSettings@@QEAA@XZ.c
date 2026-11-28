/*
 * XREFs of ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E27C8
 * Callers:
 *     ??$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800E251C (--$Make@VCFilterKeyBooleanSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E1744 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CFilterKeyBooleanSetting *__fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::CFilterKeyBooleanSetting(
        SystemSettings::DataModel::CFilterKeyBooleanSetting *this)
{
  SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(this);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(
    (char *)qword_180366F90,
    (__int64)this + 272);
  return this;
}
