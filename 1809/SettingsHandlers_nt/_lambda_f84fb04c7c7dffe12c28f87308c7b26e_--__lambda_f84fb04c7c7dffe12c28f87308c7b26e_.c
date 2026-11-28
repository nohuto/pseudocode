/*
 * XREFs of _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x1800648B4
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1___ @ 0x180061468 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_8c06.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___ @ 0x18006268C (wil--cloud_store--RunWithTelemetry__lambda_f84fb04c7c7dffe12c28f87308c7b26e___.c)
 *     _lambda_33a594ebc5bdaffadba3717196a4a8e5_::__lambda_33a594ebc5bdaffadba3717196a4a8e5_ @ 0x180064808 (_lambda_33a594ebc5bdaffadba3717196a4a8e5_--__lambda_33a594ebc5bdaffadba3717196a4a8e5_.c)
 *     _lambda_8c0674bd307a6898f94f64a14cc4c0c1_::__lambda_8c0674bd307a6898f94f64a14cc4c0c1_ @ 0x180064830 (_lambda_8c0674bd307a6898f94f64a14cc4c0c1_--__lambda_8c0674bd307a6898f94f64a14cc4c0c1_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::__Func_impl_std::_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18006495C (std--_Func_impl_std--_Callable_obj__lambda_8c0674bd307a6898f94f64a14cc4c0c1__0__std_ea_18006495C.c)
 *     Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_::__InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180064A24 (Concurrency--task_wil--cloud_store_save_result_--_InitialTaskHandle_wil--cloud_stor_ea_180064A24.c)
 *     _lambda_002b390acf592549df76c99c6085cb77_::operator() @ 0x180064A54 (_lambda_002b390acf592549df76c99c6085cb77_--operator().c)
 *     __lambda_002b390acf592549df76c99c6085cb77_::operator()_::_1_::dtor$2 @ 0x180064CB7 (__lambda_002b390acf592549df76c99c6085cb77_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18000C2D0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180045F48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801FE53C (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_f84fb04c7c7dffe12c28f87308c7b26e_::__lambda_f84fb04c7c7dffe12c28f87308c7b26e_(void **this)
{
  std::string::~string((__int64)(this + 37));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(this + 17);
  wil::cloud_store::validated_data_reference::~validated_data_reference(this + 5);
  wil::cloud_store::~cloud_store((wil::cloud_store *)this);
}
