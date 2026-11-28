/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802DF2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *__fastcall std::_Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 *_Where,
        _QWORD *a2)
{
  __int64 *v3; // r8
  __int64 *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // r8
  __int64 *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rcx

  if ( !a2 )
  {
    a2 = operator new(0x40uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  v3 = a2 + 2;
  *a2 = std::_Func_impl_std::_Callable_obj__lambda_b30997161b8593565016e8e8f05e5f28__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v4 = _Where + 2;
  a2[1] = _Where[1];
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( a2 + 2 != _Where + 2 )
  {
    v5 = a2[3];
    a2[3] = _Where[3];
    _Where[3] = v5;
    v6 = *v3;
    *v3 = *v4;
    *v4 = v6;
  }
  v7 = a2 + 4;
  a2[4] = 0LL;
  v8 = _Where + 4;
  a2[5] = 0LL;
  if ( a2 + 4 != _Where + 4 )
  {
    v9 = a2[5];
    a2[5] = _Where[5];
    _Where[5] = v9;
    v10 = *v7;
    *v7 = *v8;
    *v8 = v10;
  }
  a2[6] = 0LL;
  v11 = _Where + 6;
  if ( a2 + 6 != _Where + 6 )
  {
    a2[6] = *v11;
    *v11 = 0LL;
  }
  return (std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)a2;
}
