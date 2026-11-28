/*
 * XREFs of Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x180059C98
 * Callers:
 *     Concurrency::create_task__lambda_49260f0f8645bb3eac5141ba202da807___ @ 0x180059D98 (Concurrency--create_task__lambda_49260f0f8645bb3eac5141ba202da807___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_ @ 0x180059DCC (Concurrency--task_long_--_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concu.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180108CC0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18010A070 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18010AED4 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801AAC74 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::task_long_::task_long___lambda_49260f0f8645bb3eac5141ba202da807___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rsi
  __int64 scheduler; // rax
  __int64 v8; // rdx
  void *v9; // rax
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  scheduler = Concurrency::task_options::get_scheduler(a3, &v11);
  v8 = *(_QWORD *)(a3 + 24);
  if ( v8 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 1u);
  v13 = v8;
  if ( !v8 )
    v8 = 2LL;
  Concurrency::task<long>::_CreateImpl(a1, v8, scheduler);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v13);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v9 = operator new(0x38uLL);
  v13 = (__int64)v9;
  if ( v9 )
    v6 = Concurrency::task_long_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_long__lambda_49260f0f8645bb3eac5141ba202da807__Concurrency::details::_TypeSelectorNoAsync_(
           v9,
           a1,
           a2);
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v6, 0LL);
  return a1;
}
