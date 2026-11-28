/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_ba7db9e2ce25f70126ffe0e7e302f1dc__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____&_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x18008D960
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_ba7db9e2ce25f70126ffe0e7e302f1dc__0__std::allocator_std::_Func_class_bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x18uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = off_18024EBF8;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
