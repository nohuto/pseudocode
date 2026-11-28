/*
 * XREFs of ??1?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@XZ @ 0x180031EFC
 * Callers:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180018858 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     _boost::detail::shared_count::shared_count_char_const___bond::blob::deleter_std::shared_ptr_char_const_______::_1_::dtor$0 @ 0x18002BD61 (_boost--detail--shared_count--shared_count_char_const___bond--blob--deleter_std--shared_ptr_char.c)
 *     _wil::details::RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__&__::_1_::dtor$0 @ 0x18002E5EB (_wil--details--RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__-__--_1_--dtor$0.c)
 *     _wil::details::RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__&__::_1_::dtor$0 @ 0x18002E6C7 (_wil--details--RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__-__--_1_--dtor$0.c)
 *     _wil::cloud_store::cloud_store_::_1_::dtor$3 @ 0x180031A76 (_wil--cloud_store--cloud_store_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$2 @ 0x18003499A (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$6 @ 0x1800349CA (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$6.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$12 @ 0x180036D43 (_wil--cloud_store--buffer_to_blob_--_1_--dtor$12.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1800D21C8 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ??1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801373CC (--1CLunarCalendarLanguageSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
