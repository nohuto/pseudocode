/*
 * XREFs of _lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_ @ 0x1802AA62C
 * Callers:
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_40ad2068fdbceaca3091e2bcb94c1a7f___ @ 0x1802A8C20 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64)_--function_.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move @ 0x1802B6910 (std--_Func_impl_std--_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std_ea_1802B6910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f_(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // r9
  __int64 *v3; // r10
  __int64 v5; // rcx
  __int64 *v6; // r9
  __int64 *v7; // r10
  __int64 v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx

  v2 = (__int64 *)(a1 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  v3 = (__int64 *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 8 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    v5 = *v2;
    *v2 = *v3;
    *v3 = v5;
  }
  v6 = (__int64 *)(a1 + 24);
  v7 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 24 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a2 + 32) = 0LL;
    v8 = *v6;
    *v6 = *v7;
    *v7 = v8;
  }
  v9 = (_QWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 56) = *v9;
    *v9 = 0LL;
  }
  v10 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( (_QWORD *)(a1 + 64) != v10 )
  {
    *(_QWORD *)(a1 + 64) = *v10;
    *v10 = 0LL;
  }
  return a1;
}
