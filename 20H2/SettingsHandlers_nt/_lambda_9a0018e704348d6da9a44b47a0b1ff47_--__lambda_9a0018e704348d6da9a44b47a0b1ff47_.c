/*
 * XREFs of _lambda_9a0018e704348d6da9a44b47a0b1ff47_::__lambda_9a0018e704348d6da9a44b47a0b1ff47_ @ 0x180056E20
 * Callers:
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__void__lambda_9b21203168d55265e30ff746d8e6fbb9__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$9 @ 0x180244981 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--BlueLig_ea_180244981.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__void__lambda_0531efdc8ca071d0d5beafe189ce00f5__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$9 @ 0x180244A83 (_Concurrency--task_wil--cloud_store_data_Windows--Data--BlueLightReduction--Setting_ea_180244A83.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void__lambda_0c6c34b0b714905d7e39aa6fc61b6fac__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$11 @ 0x1802581AE (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802581AE.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__void__lambda_eee2c6c77ed3ba2891a71106d787637e__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync_::_Continue_::_1_::dtor$7 @ 0x1802582B0 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1802582B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9a0018e704348d6da9a44b47a0b1ff47_::__lambda_9a0018e704348d6da9a44b47a0b1ff47_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, a2);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return result;
}
