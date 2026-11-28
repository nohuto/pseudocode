/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800FB9B0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FBB20 (std--_Func_impl_std--_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std_ea_1800FBB20.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?set@?$task_completion_event@E@Concurrency@@QEBA_NE@Z @ 0x1800F8804 (-set@-$task_completion_event@E@Concurrency@@QEBA_NE@Z.c)
 *     ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x1800F8B90 (-_CancelInternal@-$task_completion_event@E@Concurrency@@AEBA_NXZ.c)
 *     ??$_Cancel@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@PEAX@Z @ 0x1800F8F8C (--$_Cancel@V-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@-$task_completion_event@E.c)
 *     ??_G?$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z @ 0x1800F9A38 (--_G-$_RunAllParam@E@details@Concurrency@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int128 v7; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v8[4]; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  v2 = 0LL;
  if ( &v7 != (__int128 *)a2 )
  {
    *((_QWORD *)&v7 + 1) = a2[1];
    a2[1] = 0LL;
    v2 = *a2;
    *(_QWORD *)&v7 = *a2;
    *a2 = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)(v2 + 16) != 3 )
  {
    if ( *(_QWORD *)(v2 + 24) )
    {
      v5 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
             v8,
             (__int64 *)(v2 + 24));
      Concurrency::task_completion_event<unsigned char>::_Cancel<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        (__int64 *)v3,
        v5);
    }
    else
    {
      Concurrency::task_completion_event<unsigned char>::_CancelInternal(*(__int64 **)(a1 + 8));
    }
    result = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 72));
    if ( result != *(_QWORD *)(v3 + 80) )
      goto LABEL_11;
    goto LABEL_10;
  }
  result = _InterlockedIncrement64((volatile signed __int64 *)(v3 + 72));
  if ( result == *(_QWORD *)(v3 + 80) )
  {
    Concurrency::task_completion_event<unsigned char>::set((__int64 *)v3);
LABEL_10:
    result = (__int64)Concurrency::details::_RunAllParam<unsigned char>::`scalar deleting destructor'((_QWORD *)v3);
  }
LABEL_11:
  v6 = (volatile signed __int32 *)*((_QWORD *)&v7 + 1);
  if ( *((_QWORD *)&v7 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      result = (unsigned int)_InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return result;
}
