/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800FC288
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU?$integral_constant@_N$00@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1800FB728 (-_Continue@-$_ContinuationTaskHandle@XXV_lambda_c388ceb6e21ed47becc1ba6cbfc11075_@@U-$integral_c.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_ce564f7947f0b9d2442134a983f8f3c7__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rax

  *a1 = off_180272DA8;
  v3 = a1 + 1;
  v4 = 0LL;
  a1[4] = 0LL;
  v5 = *(_QWORD *)(a2 + 24);
  if ( v5 )
  {
    if ( v5 == a2 )
    {
      *v3 = &std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      a1[2] = *(_QWORD *)(v5 + 8);
      v4 = a1 + 1;
    }
    else
    {
      v6 = operator new(0x18uLL);
      if ( !v6 )
        std::_Xbad_alloc();
      *v6 = &std::_Func_impl<std::_Callable_obj<_lambda_c388ceb6e21ed47becc1ba6cbfc11075_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v6[1] = *(_QWORD *)(v5 + 8);
      v4 = v6;
    }
  }
  v3[3] = v4;
  return a1;
}
