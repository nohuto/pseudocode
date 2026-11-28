/*
 * XREFs of ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x180027D1C
 * Callers:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027E24 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180074200 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C1268 (--0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F2024 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v4; // rcx

  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::CInBoxATRegDwordRangeSetting((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)a1);
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 256;
  *(_QWORD *)(a1 + 256) = a1 + 256;
  *(_QWORD *)a1 = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *(_QWORD *)(a1 + 32) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *(_QWORD *)(a1 + 208) = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable';
  *(_QWORD *)(a1 + 248) = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  std::shared_ptr<char const>::shared_ptr<char const>(a1 + 280, a2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*(void **)(a1 + 280));
  v4 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return a1;
}
