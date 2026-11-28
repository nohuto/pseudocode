/*
 * XREFs of ??0CLanguageAddInputMethodSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F268C
 * Callers:
 *     ??$Make@VCLanguageAddInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageAddInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F458C (--$Make@VCLanguageAddInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004BBF0 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F3AE0 (-Register@-$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@QEAAXPEAVC.c)
 */

// Hidden C++ exception states: #wind=3
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::CLanguageAddInputMethodSetting(
        RTL_SRWLOCK *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  this[30].Ptr = 0LL;
  this[29].Ptr = &this[28];
  this[28].Ptr = &this[28];
  this->Ptr = &SystemSettings::DataModel::CLanguageAddInputMethodSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2].Ptr = &SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4].Ptr = &SystemSettings::Accessibility::CBrailleAddDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[27].Ptr = &SystemSettings::DataModel::CLanguageAddInputMethodSetting::`vftable';
  this[31].Ptr = 0LL;
  this[32].Ptr = 0LL;
  this[33].Ptr = 0LL;
  this[34].Ptr = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::Register(v2);
  return this;
}
