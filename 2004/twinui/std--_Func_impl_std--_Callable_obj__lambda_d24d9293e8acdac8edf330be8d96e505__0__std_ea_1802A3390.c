/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_d24d9293e8acdac8edf330be8d96e505__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802A3390
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7408 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Func_impl_std::_Callable_obj__lambda_d24d9293e8acdac8edf330be8d96e505__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v3; // r8
  __int64 *v4; // r9
  __int64 v5; // rcx
  __int64 *v6; // r8
  __int64 *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rcx

  if ( !a2 )
  {
    a2 = operator new(0x40uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  v3 = a2 + 2;
  *a2 = off_1804474D8;
  v4 = a1 + 2;
  a2[1] = a1[1];
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( a2 + 2 != a1 + 2 )
  {
    a2[3] = a1[3];
    a1[3] = 0LL;
    v5 = *v3;
    *v3 = *v4;
    *v4 = v5;
  }
  v6 = a2 + 4;
  a2[4] = 0LL;
  v7 = a1 + 4;
  a2[5] = 0LL;
  if ( a2 + 4 != a1 + 4 )
  {
    a2[5] = a1[5];
    a1[5] = 0LL;
    v8 = *v6;
    *v6 = *v7;
    *v7 = v8;
  }
  a2[6] = 0LL;
  v9 = a1 + 6;
  if ( a2 + 6 != a1 + 6 )
  {
    a2[6] = *v9;
    *v9 = 0LL;
  }
  return a2;
}
