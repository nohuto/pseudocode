/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F8B90
 * Callers:
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800F8F8C (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FB9B0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@0@Z @ 0x1800F8F10 (-_Destroy@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shar.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(__int64 *a1)
{
  __int64 v2; // rdi
  char v4; // r12
  _QWORD *v5; // rbx
  _QWORD *v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int128 v14; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h]

  v2 = *a1;
  if ( *(_BYTE *)(*a1 + 113) )
    return 0;
  v14 = 0LL;
  v15 = 0LL;
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 24));
  v5 = 0LL;
  v6 = 0LL;
  if ( *(_BYTE *)(*a1 + 113) )
  {
    v9 = (_QWORD *)*((_QWORD *)&v14 + 1);
    v8 = (_QWORD *)v14;
  }
  else
  {
    *(_BYTE *)(*a1 + 113) = 1;
    v7 = *a1;
    if ( &v14 == (__int128 *)*a1 )
    {
      v9 = (_QWORD *)*((_QWORD *)&v14 + 1);
      v8 = (_QWORD *)v14;
    }
    else
    {
      v5 = *(_QWORD **)v7;
      v8 = *(_QWORD **)v7;
      *(_QWORD *)&v14 = *(_QWORD *)v7;
      *(_QWORD *)v7 = 0LL;
      v6 = *(_QWORD **)(v7 + 8);
      v9 = v6;
      *((_QWORD *)&v14 + 1) = v6;
      *(_QWORD *)(v7 + 8) = 0LL;
      v15 = *(_QWORD *)(v7 + 16);
      *(_QWORD *)(v7 + 16) = 0LL;
    }
    v4 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 24));
  if ( v4 && v5 != v6 )
  {
    if ( *(_QWORD *)(*a1 + 96) )
    {
      do
      {
        v12 = *a1 + 96;
        LOBYTE(v11) = 1;
        LOBYTE(v12) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v5 + 8LL))(*v5, v12, v11);
        v5 += 2;
      }
      while ( v5 != v9 );
    }
    else
    {
      do
      {
        v13 = *v5 + 24LL;
        LOBYTE(v13) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)*v5 + 8LL))(
          *v5,
          v13,
          0LL,
          0LL,
          *v5 + 24LL);
        v5 += 2;
      }
      while ( v5 != v9 );
    }
  }
  if ( v8 )
  {
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::_Destroy(v10, v8, v9);
    operator delete(v8);
  }
  return v4;
}
