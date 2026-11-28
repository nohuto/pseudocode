/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$5 @ 0x180242848
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18004ED44 (-_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings__Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::BlueLightReduction::Settings___lambda_e0fd177ccb7d24a079d2a555b7ad3de5__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch_5(
        __int64 a1,
        __int64 a2)
{
  __ExceptionPtrCreate((void *)(a2 + 56));
  *(_DWORD *)(a2 + 104) = 2;
  __ExceptionPtrCurrentException((void *)(a2 + 56));
  Concurrency::details::_Task_impl_base::_CancelWithException(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 96) + 24LL),
    (const struct std::exception_ptr *)(a2 + 56));
  __ExceptionPtrDestroy((void *)(a2 + 56));
  return &loc_1800589DC;
}
