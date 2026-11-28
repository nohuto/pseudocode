/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FC010
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FBEA0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V-.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180236554 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int128 v7; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-10h]

  v7 = 0LL;
  if ( &v7 != (__int128 *)a2 )
  {
    *((_QWORD *)&v7 + 1) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)&v7 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v8,
    (__int64 *)&v7);
  v3 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
    std::_Xbad_function_call();
  std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
    v3,
    &v8);
  v4 = v9;
  if ( v9 )
  {
    if ( !_InterlockedDecrement(v9 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( !_InterlockedDecrement(v5 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return 0;
}
