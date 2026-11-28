/*
 * XREFs of ??1?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x180031EB8
 * Callers:
 *     _wil::cloud_store::RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____::_1_::dtor$4 @ 0x18002E9DF (_wil--cloud_store--RunWithTelemetry__lambda_793992b49a688545ecd6f7dcc930ed22____--_1_--dtor$4.c)
 *     _std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$1 @ 0x18002F010 (_std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_--_ApplyX_unsigned_char_wil--clo.c)
 *     _std::_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState____::_1_::dtor$3 @ 0x18002F01C (_std--_Callable_obj__lambda_5cb0b0f1cd426b28bc38dd73991e89f3__0_--_ApplyX_unsigned__ea_18002F01C.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::BlueLightReductionState__::_1_::dtor$0 @ 0x180030701 (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--BlueLightReductionState__--_1_--.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$6 @ 0x1800315CC (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_1800315CC.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x1800355A2 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_1800355A2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$4 @ 0x1800355C6 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_1800355C6.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x1800360B2 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightRed_ea_1800360B2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>::~cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(a1 + 32);
}
