/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18019F034
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$3 @ 0x180252E97 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--RadialControl_ea_180252E97.c)
 *     __lambda_ca6c5f6aeab12b614e4e7c62f87d623c_::operator()_::_1_::dtor$6 @ 0x180253550 (__lambda_ca6c5f6aeab12b614e4e7c62f87d623c_--operator()_--_1_--dtor$6.c)
 *     __lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e__::_1_::dtor$2 @ 0x1802538EB (__lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26_ea_1802538EB.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x180253A0E (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x180253FD3 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Con.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$25 @ 0x1802540C3 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802540C3.c)
 *     _wil::details::functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__&_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::Run_::_1_::dtor$0 @ 0x1802542D9 (_wil--details--functor_wrapper_other__lambda_44ae966ceaa3ccc9d8ae182a0d7055a8__-_wil--cloud_stor.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_1c1e762971aec1b5368d5fda6d3537c1__Concurrency::details::_TypeSelectorNoAsync_::_Perform_::_1_::dtor$16 @ 0x180254717 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180254717.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$1 @ 0x180254795 (_std--_Func_impl_std--_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std--allocator_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__std::allocator_std::_Func_class_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$3 @ 0x1802547A7 (_std--_Func_impl_std--_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0__st_ea_1802547A7.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__std::allocator_std::_Func_class_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$8 @ 0x180254825 (_std--_Func_impl_std--_Callable_obj__lambda_1c1e762971aec1b5368d5fda6d3537c1__0__st_ea_180254825.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        Windows::Data::Input::RadialControllerSettings *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings(this);
}
