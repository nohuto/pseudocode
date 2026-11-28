/*
 * XREFs of _lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1 @ 0x18023C384
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_2da627ce2c7e1d73514a8c57f54dedcc___ @ 0x18023A3C4 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64)_--function_.c)
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_eb7386585945e092deadb4ed37b119e7___ @ 0x18023A50C (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64_ea_18023A50C.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_2da627ce2c7e1d73514a8c57f54dedcc__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180249390 (std--_Func_impl_std--_Callable_obj__lambda_2da627ce2c7e1d73514a8c57f54dedcc__0__std_ea_180249390.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x180249500 (std--_Func_impl_std--_Callable_obj__lambda_eb7386585945e092deadb4ed37b119e7__0__std_ea_180249500.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_eb7386585945e092deadb4ed37b119e7_::_lambda_eb7386585945e092deadb4ed37b119e7__1(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v2; // r10
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rdx
  __int64 *v8; // r10
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // r9

  v2 = a2 + 1;
  *a1 = *a2;
  v5 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a1 + 1 != v2 )
  {
    a1[2] = v2[1];
    v2[1] = 0LL;
    v6 = *v5;
    *v5 = *v2;
    *v2 = v6;
  }
  v7 = a1 + 3;
  v8 = a2 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != a2 + 3 )
  {
    a1[4] = a2[4];
    a2[4] = 0LL;
    v9 = *v7;
    *v7 = *v8;
    *v8 = v9;
  }
  v10 = a2 + 5;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 5 )
  {
    a1[5] = *v10;
    *v10 = 0LL;
  }
  v11 = a2 + 6;
  a1[6] = 0LL;
  if ( a1 + 6 != v11 )
  {
    a1[6] = *v11;
    *v11 = 0LL;
  }
  return a1;
}
