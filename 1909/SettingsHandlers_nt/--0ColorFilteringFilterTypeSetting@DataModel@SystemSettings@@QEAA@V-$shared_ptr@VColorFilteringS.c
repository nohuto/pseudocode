/*
 * XREFs of ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@V?$shared_ptr@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@@Z @ 0x1800329FC
 * Callers:
 *     ??0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032B08 (--0ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032618 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Da.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800D6B74 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 *     ??0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E878C (--0CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *__fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::ColorFilteringFilterTypeSetting(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *a1,
        __int64 *a2)
{
  std::_Ref_count_base *v4; // rcx

  SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::CInBoxATRegDwordRangeSetting(a1);
  *((_QWORD *)a1 + 34) = 0LL;
  *((_QWORD *)a1 + 33) = (char *)a1 + 256;
  *((_QWORD *)a1 + 32) = (char *)a1 + 256;
  *(_QWORD *)a1 = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CSlowKeysDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)a1 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)a1 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)a1 + 26) = &SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::`vftable';
  *((_QWORD *)a1 + 31) = &SystemSettings::DataModel::ColorFilteringFilterTypeSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>(
    (_QWORD *)a1 + 35,
    a2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(*((void **)a1 + 35));
  v4 = (std::_Ref_count_base *)a2[1];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  return a1;
}
