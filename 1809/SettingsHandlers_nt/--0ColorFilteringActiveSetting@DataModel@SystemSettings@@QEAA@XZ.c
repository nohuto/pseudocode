/*
 * XREFs of ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002A714
 * Callers:
 *     ??$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringActiveSetting@DataModel@SystemSettings@@@12@XZ @ 0x18002A238 (--$Make@VColorFilteringActiveSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x18002A5D0 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 *     ??0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x18002A608 (--0ColorFilteringActiveSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringSetti.c)
 */

SystemSettings::DataModel::ColorFilteringActiveSetting *__fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this)
{
  __int64 *v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = std::shared_ptr<char const>::shared_ptr<char const>(
         v4,
         (__int64 *)&SystemSettings::DataModel::g_colorFilteringSettingState);
  SystemSettings::DataModel::ColorFilteringActiveSetting::ColorFilteringActiveSetting(this, v2);
  *(_QWORD *)this = &SystemSettings::DataModel::ColorFilteringActiveSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATBoolStateSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CKeyboardCHTIMEBopomofoLinkSetting::`vftable';
  return this;
}
