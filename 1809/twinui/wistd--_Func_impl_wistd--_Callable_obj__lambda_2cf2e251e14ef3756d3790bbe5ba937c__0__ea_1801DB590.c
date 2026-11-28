/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1801DB590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2cf2e251e14ef3756d3790bbe5ba937c__0__wistd::details::function_allocator_wistd::_Func_class_long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_long_IInspectable_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx

  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18045DF78;
  v4 = a2 + 1;
  v5 = a1 + 8;
  *v4 = 0LL;
  if ( v4 != (_QWORD *)(a1 + 8) )
  {
    *v4 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
  }
  *(_OWORD *)(v4 + 1) = *(_OWORD *)(v5 + 8);
  *((_DWORD *)v4 + 6) = *(_DWORD *)(v5 + 24);
  return a2;
}
