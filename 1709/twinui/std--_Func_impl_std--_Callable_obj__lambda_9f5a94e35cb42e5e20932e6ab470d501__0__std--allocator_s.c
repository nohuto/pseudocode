/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_9f5a94e35cb42e5e20932e6ab470d501__0__std::allocator_std::_Func_class_long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800F7070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_9f5a94e35cb42e5e20932e6ab470d501__0__std::allocator_std::_Func_class_long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short_____ptr64_int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        wchar_t **_V0,
        int *_V1,
        _DWORD *a3)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  v5 = *(const wchar_t **)_V1;
  if ( *a3 )
  {
    if ( *a3 == 1 )
    {
      *_V0[2] = wcstoul(v5, 0LL, 10);
    }
    else
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x20Cu,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        -2147024809);
    }
  }
  else
  {
    *(_QWORD *)_V0[1] = v5;
  }
  return v3;
}
