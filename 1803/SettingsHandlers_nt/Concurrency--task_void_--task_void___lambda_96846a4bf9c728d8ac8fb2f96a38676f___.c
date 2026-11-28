/*
 * XREFs of Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x1801525E8
 * Callers:
 *     Concurrency::create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x1801532D8 (Concurrency--create_task__lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x180104104 (--$_Resetp@U-$_Task_impl@E@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@E@details@Concurrenc.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801048D8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18010490C (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180108CC0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18010A070 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180159B98 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rdx
  pplx::details::_RefCounterBase *v6; // rbx
  _QWORD v8[4]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  pplx::details::_RefCounterBase *v10; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>((__int64)a1);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v8, a3);
  v8[2] = a3[2];
  v5 = a3[3];
  if ( v5 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 1u);
  v10 = (pplx::details::_RefCounterBase *)v5;
  if ( !v5 )
    v5 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v5, v8);
  pplx::cancellation_token::_Clear(&v10);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v6 = (pplx::details::_RefCounterBase *)operator new(0x30uLL);
  v10 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = off_1802864A0;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      (_QWORD *)v6 + 3,
      a1);
    *((_QWORD *)v6 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_96846a4bf9c728d8ac8fb2f96a38676f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v6 + 16) = 1;
    *(_QWORD *)v6 = &off_1802864E0;
  }
  else
  {
    v6 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (__int64)v6, 0);
  return a1;
}
