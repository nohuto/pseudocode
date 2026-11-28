/*
 * XREFs of Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___ @ 0x1801F0830
 * Callers:
 *     ?InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@XZ @ 0x1801F8744 (-InstallWhiteboardApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180134F3C (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801F3308 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801F39F8 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x1801F47D4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_CreateImpl@?$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x1801FF204 (-_CreateImpl@-$task@_N@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_pt.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180201060 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18020151C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Concurrency::task_bool_::task_bool___lambda_d3370a4c1ba65caf45b834b422319ae7___(__int64 *a1)
{
  pplx::details::_RefCounterBase *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  _BYTE v7[16]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  _BYTE v9[16]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h]
  pplx::details::_RefCounterBase *v11; // [rsp+58h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]

  *a1 = 0LL;
  a1[1] = 0LL;
  Concurrency::task_options::task_options((Concurrency::task_options *)v9);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v7, v9);
  v8 = v10;
  v2 = v11;
  if ( v11 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 2, 1u);
    v2 = v11;
  }
  v3 = (__int64)v2;
  if ( !v2 )
    v3 = 2LL;
  Concurrency::task<bool>::_CreateImpl(a1, v3, v7);
  if ( v2 )
    pplx::details::_RefCounterBase::_Release(v2);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v4 = *a1;
  v5 = operator new(0x30uLL);
  if ( v5 )
  {
    *v5 = off_18045B7F8;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v5 + 3,
      a1);
    v5[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<bool,Concurrency::task<bool>::_InitialTaskHandle<bool,_lambda_d3370a4c1ba65caf45b834b422319ae7_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *((_BYTE *)v5 + 16) = 1;
    *v5 = &off_1804470B0;
  }
  else
  {
    v5 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(v4, v5, 0LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v9);
  return a1;
}
