/*
 * XREFs of Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x1801F05E4
 * Callers:
 *     Concurrency::create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___ @ 0x1801F2688 (Concurrency--create_task__lambda_b9eacd92f1a716866d0ac34f213ee72a___.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180134F3C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Resetp@U?$_Task_impl@J@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@J@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@J@details@Concurrency@@@Z @ 0x1801F1DF8 (--$_Resetp@U-$_Task_impl@J@details@Concurrency@@@-$shared_ptr@U-$_Task_impl@J@details@Concurrenc.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801F3308 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CreateImpl@?$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801FEDB8 (-_CreateImpl@-$task@E@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18020151C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task_void_::task_void___lambda_b9eacd92f1a716866d0ac34f213ee72a___(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  _BYTE v10[16]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<long>>::_Resetp<Concurrency::details::_Task_impl<long>>(a1);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v10, a3);
  v11 = *(_QWORD *)(a3 + 16);
  v5 = *(volatile signed __int32 **)(a3 + 24);
  if ( v5 )
    _InterlockedExchangeAdd(v5 + 2, 1u);
  v6 = (__int64)v5;
  if ( !v5 )
    v6 = 2LL;
  Concurrency::task<unsigned char>::_CreateImpl(a1, v6, v10);
  if ( v5 )
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v5);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v7 = *a1;
  v8 = operator new(0x30uLL);
  if ( v8 )
  {
    *v8 = off_18045B7F8;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v8 + 3,
      a1);
    v8[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<unsigned char,Concurrency::task<unsigned char>::_InitialTaskHandle<void,_lambda_b9eacd92f1a716866d0ac34f213ee72a_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v8 + 16) = 1;
    *v8 = &off_1804470B0;
  }
  else
  {
    v8 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v7, v8, 0LL);
  return a1;
}
