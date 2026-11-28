/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800FA880
 * Callers:
 *     ?_Perform@?$_ContinuationTaskHandle@EXV_lambda_46bcd20538be875b834c828d87b6132d_@@U?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXXZ @ 0x1800F9960 (-_Perform@-$_ContinuationTaskHandle@EXV_lambda_46bcd20538be875b834c828d87b6132d_@@U-$integral_co.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax

  *a1 = off_180271A18;
  v3 = a1 + 1;
  v4 = 0LL;
  a1[4] = 0LL;
  if ( *(_QWORD *)(a2 + 24) )
  {
    if ( *(_QWORD *)(a2 + 24) == a2 )
    {
      *v3 = &std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v4 = a1 + 1;
    }
    else
    {
      v5 = operator new(0x10uLL);
      if ( !v5 )
        std::_Xbad_alloc();
      *v5 = &std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v4 = v5;
    }
  }
  v3[3] = v4;
  return a1;
}
