/*
 * XREFs of ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F8CF4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9918 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FBEA0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180052368 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x1800F9400 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<unsigned char>::set(__int64 *a1)
{
  __int64 v2; // rdi
  char v3; // r14
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rax
  char v6; // bp
  __int64 v7; // rcx
  Concurrency::details::_Task_impl_base **v8; // rbx
  __int64 v9; // rcx
  void *v10; // rbx
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  __int128 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v2 + 113) )
    return 0;
  v14 = 0LL;
  v15 = 0LL;
  v3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)(v2 + 24);
  EnterCriticalSection(v4);
  v5 = *a1;
  v6 = 1;
  if ( *(_BYTE *)(*a1 + 112) || *(_BYTE *)(v5 + 113) )
  {
    v8 = 0LL;
  }
  else
  {
    *(_BYTE *)(v5 + 88) = 0;
    *(_BYTE *)(*a1 + 112) = 1;
    v7 = *a1;
    v8 = 0LL;
    if ( &v14 != (__int128 *)*a1 )
    {
      v8 = *(Concurrency::details::_Task_impl_base ***)v7;
      *(_QWORD *)&v14 = *(_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
      *((_QWORD *)&v14 + 1) = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 8) = 0LL;
      v15 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
    }
    v3 = 1;
  }
  LeaveCriticalSection(v4);
  if ( v3 )
  {
    while ( 1 )
    {
      v12 = *a1;
      if ( v8 == *((Concurrency::details::_Task_impl_base ***)&v14 + 1) )
        break;
      Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(*v8, *(_BYTE *)(v12 + 88));
      v8 += 2;
    }
    if ( *(_QWORD *)(v12 + 96) )
    {
      v13 = *(volatile signed __int32 **)(v12 + 104);
      *(_QWORD *)(v12 + 104) = 0LL;
      *(_QWORD *)(v12 + 96) = 0LL;
      if ( v13 )
      {
        if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
          if ( !_InterlockedDecrement(v13 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
  }
  else
  {
    v6 = 0;
  }
  v10 = (void *)v14;
  if ( (_QWORD)v14 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(
      v9,
      v14,
      *((_QWORD *)&v14 + 1));
    operator delete(v10);
  }
  return v6;
}
