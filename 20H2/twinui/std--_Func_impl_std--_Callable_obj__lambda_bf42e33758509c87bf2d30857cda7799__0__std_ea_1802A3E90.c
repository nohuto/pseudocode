/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802A3E90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_ @ 0x180296950 (_lambda_bf42e33758509c87bf2d30857cda7799_--_lambda_bf42e33758509c87bf2d30857cda7799_.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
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
  *v2 = off_180447590;
  lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_(v2 + 1, (_QWORD *)(a1 + 8));
  return v2;
}
