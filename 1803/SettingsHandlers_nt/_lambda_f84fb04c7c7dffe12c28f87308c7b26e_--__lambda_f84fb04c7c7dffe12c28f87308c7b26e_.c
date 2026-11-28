/*
 * XREFs of _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x180064BA0
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x1800618A4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x180062A2C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 *     _lambda_33a594ebc5bdaffadba3717196a4a8e5_::__lambda_33a594ebc5bdaffadba3717196a4a8e5_ @ 0x180064B14 (_lambda_33a594ebc5bdaffadba3717196a4a8e5_--__lambda_33a594ebc5bdaffadba3717196a4a8e5_.c)
 *     _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::__lambda_8c0674bd307a6898f94f64a14cc4c0c1_ @ 0x180064B30 (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_--__lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x180064C30 (std--_Func_impl_std--_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std_ea_180064C30.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180064CE0 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_180064CE0.c)
 *     _lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator() @ 0x1800650F8 (_lambda_b3019f59f9155f4195d83ab2de11f2e4_--operator().c)
 *     __lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator()_::_1_::dtor$1 @ 0x18006530D (__lambda_b3019f59f9155f4195d83ab2de11f2e4_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000D0C0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18003DE90 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801FDCDC (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_(void **this)
{
  std::string::~string((__int64)(this + 37));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(this + 17);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
