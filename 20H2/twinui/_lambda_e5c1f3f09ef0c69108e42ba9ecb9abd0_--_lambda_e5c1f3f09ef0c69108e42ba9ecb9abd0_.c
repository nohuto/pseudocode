/*
 * XREFs of _lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_ @ 0x180296D14
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet__)___lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0___ @ 0x180294BA4 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet__)_--func_ea_180294BA4.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802A3FB0 (std--_Func_impl_std--_Callable_obj__lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0__0__std_ea_1802A3FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_::_lambda_e5c1f3f09ef0c69108e42ba9ecb9abd0_(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // r9
  __int64 *v3; // r10
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx

  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v3 = (__int64 *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 8 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    v5 = *v3;
    *(_QWORD *)(a2 + 16) = 0LL;
    v6 = *v2;
    *v2 = v5;
    *v3 = v6;
  }
  v7 = (__int64 *)(a1 + 24);
  v8 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 24 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    v9 = *v8;
    *(_QWORD *)(a2 + 32) = 0LL;
    v10 = *v7;
    *v7 = v9;
    *v8 = v10;
  }
  v11 = (_QWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 56) = *v11;
    *v11 = 0LL;
  }
  v12 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (_QWORD *)(a1 + 64) != v12 )
  {
    *(_QWORD *)(a1 + 64) = *v12;
    *v12 = 0LL;
  }
  return a1;
}
