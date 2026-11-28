/*
 * XREFs of ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x180032684
 * Callers:
 *     ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ @ 0x18002E5F0 (--$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18000F8B8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@@Z @ 0x180032C34 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x180034FAC (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x1800353D0 (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  int IsAdaptiveColorOn; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  std::wstring::wstring(
    (_QWORD *)this + 26,
    L"ColorFilteringAdapativeColorAndNightLightWarnings_AdaptiveColorDisplayString");
  std::wstring::wstring(
    (_QWORD *)this + 30,
    L"ColorFilteringAdapativeColorAndNightLightWarnings_NightLightDisplayString");
  std::wstring::wstring(
    (_QWORD *)this + 34,
    L"ColorFilteringAdapativeColorAndNightLightWarnings_AdaptiveColorAndNightLightDisplayString");
  *((_BYTE *)this + 304) = 0;
  wil::cloud_store::cloud_store((char *)this + 312);
  *((_DWORD *)this + 88) = 256;
  *(_QWORD *)((char *)this + 356) = 262144000LL;
  *((_WORD *)this + 182) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 192) = 1;
  *((_BYTE *)this + 386) = 1;
  *((_QWORD *)this + 49) = 1LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 1;
  *((_QWORD *)this + 53) = 0LL;
  *((_WORD *)this + 216) = 1;
  *((_BYTE *)this + 434) = 1;
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(this);
  IsAdaptiveColorOn = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(this);
  if ( IsAdaptiveColorOn < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      90LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)IsAdaptiveColorOn);
  return this;
}
