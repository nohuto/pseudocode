/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x18004E730
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$5 @ 0x180241EC2 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180241EC2.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$5 @ 0x18024B5DF (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_18024B5DF.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x18024C1A8 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$24 @ 0x18024C461 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18024C461.c)
 *     _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$2 @ 0x18024C51D (_Concurrency--task_void_--task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x18024C553 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18024C553.c)
 *     _Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af____::_1_::dtor$2 @ 0x18024F9E3 (_Concurrency--task_long_--task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af____--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx

  v2 = *this;
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  *this = 0LL;
}
