/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_340328ad6e597abec7c40418bf8da0b5__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800174D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

BOOL __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_340328ad6e597abec7c40418bf8da0b5__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1)
{
  BOOL result; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 1928LL));
  if ( !result )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      661LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v2);
    JUMPOUT(0x180017504LL);
  }
  return result;
}
