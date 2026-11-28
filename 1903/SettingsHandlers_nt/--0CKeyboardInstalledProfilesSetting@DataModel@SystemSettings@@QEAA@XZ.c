/*
 * XREFs of ??0CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180120B68
 * Callers:
 *     ??$MakeAndInitialize@VCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@@Z @ 0x180120804 (--$MakeAndInitialize@VCKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@V123@$$V@Detai.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B629C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180122998 (-Register@-$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCal.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *__fastcall SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::CKeyboardInstalledProfilesSetting(
        SystemSettings::DataModel::CKeyboardInstalledProfilesSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *(_QWORD *)this = &SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCanLocateLink::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::ColorSetting_CustomColors::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CKeyboardInstalledProfilesSetting::`vftable';
  *((_DWORD *)this + 63) = 0;
  *((_QWORD *)this + 275) = 0LL;
  *((_QWORD *)this + 276) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SKeyboardNotification &>::Register(v2, (char *)this + 216);
  return this;
}
