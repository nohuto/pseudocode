/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802D3040
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2_ @ 0x1802C5F30 (_lambda_aa66737833d96f3b6ff08dcc8264afe2_--_lambda_aa66737833d96f3b6ff08dcc8264afe2_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_aa66737833d96f3b6ff08dcc8264afe2__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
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
  *v2 = off_18047B2D0;
  lambda_aa66737833d96f3b6ff08dcc8264afe2_::_lambda_aa66737833d96f3b6ff08dcc8264afe2_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
