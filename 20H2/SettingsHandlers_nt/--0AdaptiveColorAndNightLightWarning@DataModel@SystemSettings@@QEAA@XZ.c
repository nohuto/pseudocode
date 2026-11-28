/*
 * XREFs of ??0AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x18004F42C
 * Callers:
 *     ??$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@@12@XZ @ 0x180051D28 (--$Make@VAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x180015DE0 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18004E45C (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ?LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ @ 0x18004FA0C (-LoadCloudStoreData@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x180050180 (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this)
{
  int IsAdaptiveColorOn; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 29) = 7LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 104) = 0;
  std::wstring::assign(
    (void **)this + 26,
    (char *)L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorDisplayString",
    0x4BuLL);
  *((_QWORD *)this + 33) = 7LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_WORD *)this + 120) = 0;
  std::wstring::assign(
    (void **)this + 30,
    (char *)L"ColorFilteringAdaptiveColorAndNightLightWarnings_NightLightDisplayString",
    0x48uLL);
  *((_QWORD *)this + 37) = 7LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_WORD *)this + 136) = 0;
  std::wstring::assign(
    (void **)this + 34,
    (char *)L"ColorFilteringAdaptiveColorAndNightLightWarnings_AdaptiveColorAndNightLightDisplayString",
    0x58uLL);
  *((_BYTE *)this + 304) = 0;
  wil::cloud_store::cloud_store((__int64)this + 312);
  *((_DWORD *)this + 88) = 256;
  *(_QWORD *)((char *)this + 356) = 262144000LL;
  *((_WORD *)this + 182) = 0;
  *((_QWORD *)this + 47) = 0LL;
  *((_WORD *)this + 192) = 1;
  *((_BYTE *)this + 392) = 1;
  *((_QWORD *)this + 50) = 1LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_BYTE *)this + 416) = 1;
  *((_QWORD *)this + 54) = 0LL;
  *((_WORD *)this + 220) = 1;
  *((_BYTE *)this + 448) = 1;
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData(this);
  IsAdaptiveColorOn = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn(this);
  if ( IsAdaptiveColorOn < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
      (const char *)(unsigned int)IsAdaptiveColorOn);
  return this;
}
