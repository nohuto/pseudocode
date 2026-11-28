/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_d24d9293e8acdac8edf330be8d96e505__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802A1FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_d24d9293e8acdac8edf330be8d96e505_::_lambda_d24d9293e8acdac8edf330be8d96e505_ @ 0x180296038 (_lambda_d24d9293e8acdac8edf330be8d96e505_--_lambda_d24d9293e8acdac8edf330be8d96e505_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_d24d9293e8acdac8edf330be8d96e505__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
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
  *v2 = off_1804474D8;
  lambda_d24d9293e8acdac8edf330be8d96e505_::_lambda_d24d9293e8acdac8edf330be8d96e505_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
