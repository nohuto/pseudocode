/*
 * XREFs of ??0CBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6B04
 * Callers:
 *     ??$Make@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x1800B2F68 (--$Make@VCBrailleTableLanguageInputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microso.c)
 * Callees:
 *     ??0CBrailleTableLanguageSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800B6C1C (--0CBrailleTableLanguageSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C70F8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::CBrailleTableLanguageInputSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageInputSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::Accessibility::CBrailleTableLanguageSetting::CBrailleTableLanguageSetting(this);
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleTableLanguageInputSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 8) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 9) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::Register(
    v2,
    this);
  return this;
}
