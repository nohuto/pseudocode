/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_f1c6dae95858bdc0e2d2b7f25d530a63__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802B56D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_f1c6dae95858bdc0e2d2b7f25d530a63_::_lambda_f1c6dae95858bdc0e2d2b7f25d530a63_ @ 0x1802AAAD4 (_lambda_f1c6dae95858bdc0e2d2b7f25d530a63_--_lambda_f1c6dae95858bdc0e2d2b7f25d530a63_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_f1c6dae95858bdc0e2d2b7f25d530a63__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x40uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18045EF70;
  lambda_f1c6dae95858bdc0e2d2b7f25d530a63_::_lambda_f1c6dae95858bdc0e2d2b7f25d530a63_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
