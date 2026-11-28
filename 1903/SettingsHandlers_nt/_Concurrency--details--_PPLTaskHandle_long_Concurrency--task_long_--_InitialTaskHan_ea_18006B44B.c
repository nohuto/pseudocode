/*
 * XREFs of _Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch$2 @ 0x18006B44B
 * Callers:
 *     <none>
 * Callees:
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800D60DC (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Concurrency::details::_PPLTaskHandle_long_Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync__pplx::details::_UnrealizedChore_::operator()_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base::_Cancel(
    *(Concurrency::details::_Task_impl_base **)(*(_QWORD *)(a2 + 80) + 24LL),
    1);
  return &loc_18006B41E;
}
