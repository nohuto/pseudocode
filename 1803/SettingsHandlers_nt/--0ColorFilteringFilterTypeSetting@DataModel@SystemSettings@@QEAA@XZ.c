/*
 * XREFs of ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027E24
 * Callers:
 *     ??$Make@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180027908 (--$Make@VColorFilteringFilterTypeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x180027D1C (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V-$shared_ptr@VColorFilteringS.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180074200 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 */

SystemSettings::DataModel::ColorFilteringFilterTypeSetting *__fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this)
{
  __int64 v2; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = std::shared_ptr<char const>::shared_ptr<char const>(v4, &SystemSettings::DataModel::g_colorFilteringSettingState);
  SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting((__int64)this, v2);
  *(_QWORD *)this = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable';
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  return this;
}
