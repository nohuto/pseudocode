/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802B5570
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18009D56C (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0 @ 0x1802AA6D8 (_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_--_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x58uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  *v2 = off_18045EF38;
  lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0((__int64)(v2 + 1), a1 + 8);
  return v2;
}
