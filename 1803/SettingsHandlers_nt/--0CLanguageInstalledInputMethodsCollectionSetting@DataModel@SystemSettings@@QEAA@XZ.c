/*
 * XREFs of ??0CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010E4E4
 * Callers:
 *     ??$Make@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010CCEC (--$Make@VCLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@$$V@Details@W.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180096DF4 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180113140 (-Register@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVC.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::CLanguageInstalledInputMethodsCollectionSetting(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(v2);
  return this;
}
