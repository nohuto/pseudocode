/*
 * XREFs of Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180141C68
 * Callers:
 *     Concurrency::create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x180142868 (Concurrency--create_task__lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800B6424 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1800D4AFC (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D7804 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1800D782C (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800D833C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x1800D8698 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rdi
  __int64 *scheduler; // rax
  __int64 v7; // rsi
  pplx::details::_RefCounterBase *v8; // rdi
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  pplx::details::_RefCounterBase *v12; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(a1);
  v5 = a3[3];
  if ( v5 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 1u);
  v12 = (pplx::details::_RefCounterBase *)v5;
  scheduler = Concurrency::task_options::get_scheduler(a3, v10);
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v5, scheduler);
  pplx::cancellation_token::_Clear(&v12);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v7 = *a1;
  v8 = (pplx::details::_RefCounterBase *)operator new(0x30uLL);
  v12 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = off_180240F50;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      (_QWORD *)v8 + 3,
      a1);
    *((_QWORD *)v8 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_05c8e75cd69bad7926271c4f6803d06d_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v8 + 16) = 1;
    *(_QWORD *)v8 = off_180240F60;
  }
  else
  {
    v8 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v7, (__int64)v8, 0);
  return a1;
}
