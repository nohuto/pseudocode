/*
 * XREFs of ??0CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096C54
 * Callers:
 *     ??$Make@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180093564 (--$Make@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Micros.c)
 * Callees:
 *     ??0CBrailleTableLanguageSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x180096CDC (--0CBrailleTableLanguageSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800A55B8 (-Register@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@D.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *__fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::CBrailleTableLanguageOutputSetting(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::Accessibility::CBrailleTableLanguageSetting::CBrailleTableLanguageSetting(this);
  *(_QWORD *)this = &SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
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
