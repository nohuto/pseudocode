/*
 * XREFs of Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180054EAC
 * Callers:
 *     Concurrency::create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___ @ 0x180055128 (Concurrency--create_task__lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18009CCFC (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$task@E@Concurrency@@QEAA@XZ @ 0x180113C10 (--0-$task@E@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180118474 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180119ACC (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?get_scheduler@task_options@Concurrency@@QEBA?AUscheduler_ptr@2@XZ @ 0x18011A9F8 (-get_scheduler@task_options@Concurrency@@QEBA-AUscheduler_ptr@2@XZ.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180169638 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Concurrency::task_void_::task_void___lambda_a8664e70974eb7ec4c11e8ca1cda8c3e___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 scheduler; // rax
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v11; // [rsp+60h] [rbp+18h] BYREF

  Concurrency::task<unsigned char>::task<unsigned char>(a1);
  scheduler = Concurrency::task_options::get_scheduler(a3, v9);
  v6 = *(_QWORD *)(a3 + 24);
  if ( v6 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 1u);
  v11 = (_QWORD *)v6;
  if ( !v6 )
    v6 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v6, scheduler);
  pplx::cancellation_token::_Clear((pplx::cancellation_token *)&v11);
  *(_QWORD *)(*a1 + 152LL) = retaddr;
  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v7 = operator new(0x30uLL);
  v11 = v7;
  if ( v7 )
  {
    *v7 = off_180276F10;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(v7 + 3);
    v7[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_a8664e70974eb7ec4c11e8ca1cda8c3e_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v7 + 16) = 1;
    *v7 = &off_18028A190;
  }
  else
  {
    v7 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v7, 0LL);
  return a1;
}
