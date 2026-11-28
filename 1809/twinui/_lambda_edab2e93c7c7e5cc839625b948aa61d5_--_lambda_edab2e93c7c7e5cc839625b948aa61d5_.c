/*
 * XREFs of _lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5_ @ 0x1802AA890
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_edab2e93c7c7e5cc839625b948aa61d5___ @ 0x1802A8CA0 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64_ea_1802A8CA0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_edab2e93c7c7e5cc839625b948aa61d5__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802B69D0 (std--_Func_impl_std--_Callable_obj__lambda_edab2e93c7c7e5cc839625b948aa61d5__0__std_ea_1802B69D0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5_(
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
