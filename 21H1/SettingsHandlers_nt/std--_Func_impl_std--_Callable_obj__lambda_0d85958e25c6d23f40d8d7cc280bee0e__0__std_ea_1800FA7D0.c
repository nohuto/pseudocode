/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1800FA7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_0d85958e25c6d23f40d8d7cc280bee0e__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax

  v2 = a2;
  v4 = 0LL;
  if ( !a2 )
  {
    v2 = operator new(0x30uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_180271A18;
  v5 = v2 + 1;
  v2[4] = 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( *(_QWORD *)(a1 + 32) != a1 + 8 || v2 == (_QWORD *)-8LL )
    {
      v5 = operator new(0x10uLL);
      if ( !v5 )
        std::_Xbad_alloc();
    }
    v4 = v5;
    *v5 = &std::_Func_impl<std::_Callable_obj<_lambda_46bcd20538be875b834c828d87b6132d_,0>,std::allocator<std::_Func_class<void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,unsigned char,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  }
  v2[4] = v4;
  return v2;
}
