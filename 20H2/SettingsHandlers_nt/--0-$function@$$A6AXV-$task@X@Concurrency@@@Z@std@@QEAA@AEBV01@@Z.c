/*
 * XREFs of ??0?$function@$$A6AXV?$task@X@Concurrency@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800FAC9C
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800FB238 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U-$integral_c.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800FBD30 (std--_Func_impl_std--_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std_ea_1800FBD30.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::function<void (Concurrency::task<void>)>::function<void (Concurrency::task<void>)>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rax

  v2 = a1;
  v3 = 0LL;
  a1[3] = 0LL;
  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      v3 = a1;
    }
    else
    {
      v5 = operator new(0x18uLL);
      a1 = v5;
      if ( !v5 )
        std::_Xbad_alloc();
      v3 = v5;
    }
    *a1 = &std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    a1[1] = *(_QWORD *)(v4 + 8);
  }
  v2[3] = v3;
  return v2;
}
