/*
 * XREFs of ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800F8F8C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FB9B0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V-.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F8B90 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v4; // rbp
  _RTL_CRITICAL_SECTION *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rsi
  volatile signed __int32 *v9; // rbx
  char v10; // si
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  _QWORD v14[2]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v15[8]; // [rsp+38h] [rbp-40h] BYREF

  v4 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
         v15,
         a2);
  v5 = (_RTL_CRITICAL_SECTION *)(*a1 + 24);
  EnterCriticalSection(v5);
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v6 + 113) || *(_QWORD *)(v6 + 96) )
  {
    LeaveCriticalSection(v5);
    v11 = (volatile signed __int32 *)v4[1];
    if ( v11 )
    {
      if ( !_InterlockedDecrement(v11 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( !_InterlockedDecrement(v11 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    v10 = 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v14,
      v4);
    v7 = *a1;
    v8 = *(volatile signed __int32 **)(*a1 + 104);
    *(_QWORD *)(v7 + 104) = v14[1];
    *(_QWORD *)(v7 + 96) = v14[0];
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
    LeaveCriticalSection(v5);
    v9 = (volatile signed __int32 *)v4[1];
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
    }
    v10 = Concurrency::task_completion_event<unsigned char>::_CancelInternal(a1);
  }
  v12 = (volatile signed __int32 *)a2[1];
  if ( v12 )
  {
    if ( !_InterlockedDecrement(v12 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( !_InterlockedDecrement(v12 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  return v10;
}
