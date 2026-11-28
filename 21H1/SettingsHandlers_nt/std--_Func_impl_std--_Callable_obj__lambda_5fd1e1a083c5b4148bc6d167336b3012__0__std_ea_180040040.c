/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180040040
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x10uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = off_18025EC60;
  return a2;
}
