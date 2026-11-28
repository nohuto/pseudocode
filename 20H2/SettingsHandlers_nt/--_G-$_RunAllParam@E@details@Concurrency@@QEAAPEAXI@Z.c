/*
 * XREFs of ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800F9A38
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9428 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FB9B0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  volatile signed __int32 *v4; // rdi

  v2 = (void *)a1[5];
  if ( v2 )
  {
    operator delete(v2);
    a1[5] = 0LL;
    a1[6] = 0LL;
    a1[7] = 0LL;
  }
  v3 = (void *)a1[2];
  if ( v3 )
  {
    operator delete(v3);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  operator delete(a1);
  return a1;
}
