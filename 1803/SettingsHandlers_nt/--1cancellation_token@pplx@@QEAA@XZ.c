/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1801059E4
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_488a2379e7ac30262845dd5c45e1054b____::_1_::dtor$5 @ 0x18003C585 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_18003C585.c)
 *     _Concurrency::task_void_::task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6____::_1_::dtor$2 @ 0x18004B5F4 (_Concurrency--task_void_--task_void___lambda_91a0b82df6779c4125b92fdfa74fdac6____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e____::_1_::dtor$2 @ 0x18004B6FC (_Concurrency--task_void_--task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7____::_1_::dtor$2 @ 0x18004B804 (_Concurrency--task_void_--task_void___lambda_b9c05e71b9388a44223d0384fc7f3fe7____--_1_--dtor$2.c)
 *     _Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807____::_1_::dtor$2 @ 0x180059D76 (_Concurrency--task_long_--task_long___lambda_49260f0f8645bb3eac5141ba202da807____--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_1c1e762971aec1b5368d5fda6d3537c1____::_1_::dtor$5 @ 0x1800616E9 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1800616E9.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_62b7d4540a400b3f9a87a5992481394f____::_1_::dtor$5 @ 0x180061888 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180061888.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_8c0674bd307a6898f94f64a14cc4c0c1____::_1_::dtor$5 @ 0x180061A28 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180061A28.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_9ec3d86887f4be16a2220abaeed64b3b____::_1_::dtor$5 @ 0x180061BC5 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180061BC5.c)
 *     _Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____::_1_::dtor$2 @ 0x1801523A4 (_Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8____::_1_::dtor$2 @ 0x1801524C0 (_Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____::_1_::dtor$2 @ 0x1801525DC (_Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____::_1_::dtor$2 @ 0x1801526F8 (_Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x18015282A (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18015282A.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x18015C491 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$11 @ 0x18015CC6E (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18015CC6E.c)
 * Callees:
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180108CC0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 */

void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
