/*
 * XREFs of _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x180064874
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f___ @ 0x1800612BC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_62b7.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___ @ 0x180062470 (wil--cloud_store--RunWithTelemetry__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9___.c)
 *     _lambda_62b7d4540a400b3f9a87a5992481394f_::__lambda_62b7d4540a400b3f9a87a5992481394f_ @ 0x180064814 (_lambda_62b7d4540a400b3f9a87a5992481394f_--__lambda_62b7d4540a400b3f9a87a5992481394f_.c)
 *     _lambda_7ca62504c9fb69810a5c1fe6fd510311_::__lambda_7ca62504c9fb69810a5c1fe6fd510311_ @ 0x180064824 (_lambda_7ca62504c9fb69810a5c1fe6fd510311_--__lambda_7ca62504c9fb69810a5c1fe6fd510311_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_62b7d4540a400b3f9a87a5992481394f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_62b7d4540a400b3f9a87a5992481394f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x180064928 (std--_Func_impl_std--_Callable_obj__lambda_62b7d4540a400b3f9a87a5992481394f__0__std_ea_180064928.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_62b7d4540a400b3f9a87a5992481394f__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1800649F4 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_1800649F4.c)
 *     _lambda_c409728133ecd187934f248ca330b438_::operator() @ 0x180064FA4 (_lambda_c409728133ecd187934f248ca330b438_--operator().c)
 *     __lambda_c409728133ecd187934f248ca330b438_::operator()_::_1_::dtor$2 @ 0x1800651E6 (__lambda_c409728133ecd187934f248ca330b438_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000C2D0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180045F48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801FE59C (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::__lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(void **this)
{
  std::string::~string((__int64)(this + 24));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(this + 17);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
