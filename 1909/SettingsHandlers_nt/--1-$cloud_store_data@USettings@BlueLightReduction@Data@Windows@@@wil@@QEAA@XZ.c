/*
 * XREFs of ??1?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@QEAA@XZ @ 0x18003313C
 * Callers:
 *     _wil::details::RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__&__::_1_::dtor$0 @ 0x18002FA7E (_wil--details--RunFeatureDispatch__lambda_88c0b0fe9017b2457eeb2e558736fdc3__-__--_1_--dtor$0.c)
 *     _std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$1 @ 0x180030409 (_std--_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_--_ApplyX_unsigned_char_wil--clo.c)
 *     _std::_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings____::_1_::dtor$3 @ 0x180030415 (_std--_Callable_obj__lambda_353d1c07b4afe30a9043b54e3fb8f013__0_--_ApplyX_unsigned__ea_180030415.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::BlueLightReduction::Settings__::_1_::dtor$0 @ 0x180031C7E (_wil--cloud_store--unmarshal_Windows--Data--BlueLightReduction--Settings__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::AdaptiveColorAndNightLightWarning_::_1_::dtor$5 @ 0x18003282D (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--AdaptiveColorAndNigh_ea_18003282D.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void__lambda_0531efdc8ca071d0d5beafe189ce00f5__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$0 @ 0x180035F8A (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Settings___--_Contin.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void__lambda_0531efdc8ca071d0d5beafe189ce00f5__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$4 @ 0x180035FAE (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_180035FAE.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_FinalizeAndRunContinuations_::_1_::dtor$0 @ 0x180036A12 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--BlueLightRed_ea_180036A12.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>::~cloud_store_data<Windows::Data::BlueLightReduction::Settings>(
        __int64 a1)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(a1 + 24);
}
