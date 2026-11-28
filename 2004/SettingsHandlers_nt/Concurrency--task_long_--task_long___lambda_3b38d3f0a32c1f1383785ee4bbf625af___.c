/*
 * XREFs of Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x180143C84
 * Callers:
 *     Concurrency::create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x180142538 (Concurrency--create_task__lambda_3b38d3f0a32c1f1383785ee4bbf625af___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18004EF20 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180143E20 (-_CreateImpl@-$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___(
        __int64 *a1,
        _OWORD *a2,
        __int64 *a3)
{
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // r14
  volatile signed __int32 *v11; // rsi
  _QWORD v13[8]; // [rsp+28h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v13,
    a3);
  v13[2] = a3[2];
  v6 = (volatile signed __int32 *)a3[3];
  if ( v6 )
    _InterlockedExchangeAdd(v6 + 2, 1u);
  v7 = (__int64)v6;
  if ( !v6 )
    v7 = 2LL;
  Concurrency::task<long>::_CreateImpl(a1, v7, v13);
  if ( v6 && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  *(_QWORD *)(*a1 + 152) = retaddr;
  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v8 = (char *)operator new(0x38uLL);
  if ( v8 )
  {
    *(_QWORD *)v8 = off_180272E88;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    v9 = a1[1];
    v10 = *a1;
    v11 = 0LL;
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v11 = (volatile signed __int32 *)*((_QWORD *)v8 + 4);
    }
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    *((_QWORD *)v8 + 4) = v9;
    *((_QWORD *)v8 + 3) = v10;
    *((_QWORD *)v8 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<long,Concurrency::task<long>::_InitialTaskHandle<long,_lambda_3b38d3f0a32c1f1383785ee4bbf625af_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    v8[16] = 1;
    *(_QWORD *)v8 = off_180272E90;
    *(_OWORD *)(v8 + 40) = *a2;
  }
  else
  {
    v8 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (__int64)v8, 0);
  return a1;
}
