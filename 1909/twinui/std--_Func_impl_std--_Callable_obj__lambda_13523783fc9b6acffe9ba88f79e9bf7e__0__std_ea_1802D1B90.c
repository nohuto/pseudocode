/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802D1B90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__0 @ 0x1802C5BFC (_lambda_13523783fc9b6acffe9ba88f79e9bf7e_--_lambda_13523783fc9b6acffe9ba88f79e9bf7e__0.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_13523783fc9b6acffe9ba88f79e9bf7e__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy(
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
  *v2 = off_18047B308;
  lambda_13523783fc9b6acffe9ba88f79e9bf7e_::_lambda_13523783fc9b6acffe9ba88f79e9bf7e__0((__int64)(v2 + 1), a1 + 8);
  return v2;
}
