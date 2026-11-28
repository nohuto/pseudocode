/*
 * XREFs of ??1exception_ptr@std@@QEAA@XZ @ 0x18005C9B0
 * Callers:
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$0 @ 0x1802421E4 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--task_wil--cloud_.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$2 @ 0x1802421F6 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--tas_ea_1802421F6.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::dtor$6 @ 0x18024C0FD (_Concurrency--details--_Task_impl_base--_Wait_--_1_--dtor$6.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$0 @ 0x18024CA6A (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_18024CA6A.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_unsigned_char_::_InitialTaskHandle_void__lambda_f1dbb7c63f6728a471796883cb1863c2__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::dtor$5 @ 0x18024CAA0 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_unsigned_char_ea_18024CAA0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::exception_ptr::~exception_ptr(std::exception_ptr *this)
{
  __ExceptionPtrDestroy(this);
}
