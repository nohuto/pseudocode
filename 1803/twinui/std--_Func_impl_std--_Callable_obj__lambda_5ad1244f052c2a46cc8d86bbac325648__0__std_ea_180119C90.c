/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5ad1244f052c2a46cc8d86bbac325648__0__std::allocator_std::_Func_class_long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180119C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_5ad1244f052c2a46cc8d86bbac325648__0__std::allocator_std::_Func_class_long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        const wchar_t **a2,
        _DWORD *a3)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  v5 = *a2;
  if ( *a3 )
  {
    if ( *a3 == 1 )
    {
      **(_WORD **)(a1 + 16) = wcstoul(v5, 0LL, 10);
    }
    else
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        414LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x80070057LL);
    }
  }
  else
  {
    **(_QWORD **)(a1 + 8) = v5;
  }
  return v3;
}
