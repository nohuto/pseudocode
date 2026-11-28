/*
 * XREFs of _lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_ @ 0x180296950
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_bf42e33758509c87bf2d30857cda7799___ @ 0x180294B24 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet__)_--function_long___c.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802A3E90 (std--_Func_impl_std--_Callable_obj__lambda_bf42e33758509c87bf2d30857cda7799__0__std_ea_1802A3E90.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v2; // r10
  __int64 *v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // r9

  v2 = a2 + 1;
  *a1 = *a2;
  v5 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a1 + 1 != v2 )
  {
    a1[2] = v2[1];
    v6 = *v2;
    v2[1] = 0LL;
    v7 = *v5;
    *v5 = v6;
    *v2 = v7;
  }
  v8 = a1 + 3;
  v9 = a2 + 3;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != a2 + 3 )
  {
    a1[4] = a2[4];
    v10 = *v9;
    a2[4] = 0LL;
    v11 = *v8;
    *v8 = v10;
    *v9 = v11;
  }
  v12 = a2 + 5;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 5 )
  {
    a1[5] = *v12;
    *v12 = 0LL;
  }
  v13 = a2 + 6;
  a1[6] = 0LL;
  if ( a1 + 6 != v13 )
  {
    a1[6] = *v13;
    *v13 = 0LL;
  }
  return a1;
}
