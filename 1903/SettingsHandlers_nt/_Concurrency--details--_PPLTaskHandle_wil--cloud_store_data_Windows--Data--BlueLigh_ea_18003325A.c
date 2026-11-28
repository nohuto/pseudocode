/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$3 @ 0x18003325A
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800D62B0 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1800D70B8 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___lambda_afe60091c43ed97ea6525f763b68dadb__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  const struct std::exception_ptr *v3; // rdx

  v3 = (const struct std::exception_ptr *)std::current_exception(a2 + 40);
  Concurrency::details::_Task_impl_base::_CancelWithException(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 80) + 24LL),
    v3);
  __ExceptionPtrDestroy((void *)(a2 + 40));
  return &loc_1800331F0;
}
