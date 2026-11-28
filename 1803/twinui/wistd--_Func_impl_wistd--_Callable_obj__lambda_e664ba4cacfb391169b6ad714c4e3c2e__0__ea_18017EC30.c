/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_e664ba4cacfb391169b6ad714c4e3c2e__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x18017EC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_e664ba4cacfb391169b6ad714c4e3c2e__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_1803FF798;
  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = a1 + 8;
  if ( a2 + 8 != a1 + 8 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)v3;
    *(_QWORD *)v3 = 0LL;
  }
  result = a2;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 8);
  return result;
}
