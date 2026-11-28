/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802D3FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *__fastcall std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move(
        __int64 *_Where,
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
  *a2 = std::_Func_impl_std::_Callable_obj__lambda_912c0f40bef3e90c480c21889dd1dad9__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  v4 = _Where + 2;
  a2[1] = _Where[1];
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( a2 + 2 != _Where + 2 )
  {
    a2[3] = _Where[3];
    _Where[3] = 0LL;
    v5 = *v3;
    *v3 = *v4;
    *v4 = v5;
  }
  v6 = a2 + 4;
  a2[4] = 0LL;
  v7 = _Where + 4;
  a2[5] = 0LL;
  if ( a2 + 4 != _Where + 4 )
  {
    a2[5] = _Where[5];
    _Where[5] = 0LL;
    v8 = *v6;
    *v6 = *v7;
    *v7 = v8;
  }
  a2[6] = 0LL;
  v9 = _Where + 6;
  if ( a2 + 6 != _Where + 6 )
  {
    a2[6] = *v9;
    *v9 = 0LL;
  }
  return (std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)a2;
}
