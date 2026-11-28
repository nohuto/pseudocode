/*
 * XREFs of ??0CKeyboardAidBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002B2F8
 * Callers:
 *     ?CreateInstance@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002B580 (-CreateInstance@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B9F50 (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CKeyboardAidBooleanSetting *__fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::CKeyboardAidBooleanSetting(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this)
{
  SystemSettings::DataModel::CKeyboardAidBooleanSetting *result; // rax

  SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(this);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardAidBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CKeyboardAidBooleanSetting::`vftable';
  result = this;
  *((_BYTE *)this + 304) = 0;
  return result;
}
