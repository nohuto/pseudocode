/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180249500
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1 @ 0x18023C384 (_lambda_eb7386585945e092deadb4ed37b119e7_--_lambda_eb7386585945e092deadb4ed37b119e7__1.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x48uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_1804007B0;
  lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
