/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18018C040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_1bc44c6816a57fbfaa4aff198956e489__0__std::allocator_std::_Func_class_long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_unsigned_short___int_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        wchar_t **_V0,
        int *_V1,
        _DWORD *a3)
{
  unsigned int v3; // ebx
  const wchar_t *v5; // rcx

  v3 = 0;
  v5 = *(const wchar_t **)_V1;
  if ( *a3 )
  {
    if ( *a3 == 1 )
      *_V0[2] = wcstoul(v5, 0LL, 10);
    else
      return (unsigned int)-2147024809;
  }
  else
  {
    *(_QWORD *)_V0[1] = v5;
  }
  return v3;
}
