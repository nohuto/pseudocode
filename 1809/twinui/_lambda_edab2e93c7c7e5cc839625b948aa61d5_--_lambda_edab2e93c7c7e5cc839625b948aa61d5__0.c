/*
 * XREFs of _lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5__0 @ 0x1802AA934
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_edab2e93c7c7e5cc839625b948aa61d5__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802B5670 (std--_Func_impl_std--_Callable_obj__lambda_edab2e93c7c7e5cc839625b948aa61d5__0__std_ea_1802B5670.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall lambda_edab2e93c7c7e5cc839625b948aa61d5_::_lambda_edab2e93c7c7e5cc839625b948aa61d5__0(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt

  *a1 = *a2;
  v4 = a1 + 1;
  *v4 = 0LL;
  v4[1] = 0LL;
  v5 = a2[2];
  v6 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v4, v6, v5);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v7 = a2[4];
  v8 = a2[3];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 3, v8, v7);
  a1[5] = a2[5];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 5);
  v9 = a2[6];
  a1[6] = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 216);
    while ( v10 >= 0 )
    {
      if ( (_DWORD)v10 != 0x7FFFFFFF )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 216), v10 + 1, v10);
        if ( v11 != v10 )
          continue;
      }
      return a1;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v10 + 16),
      (volatile int *)v9);
  }
  return a1;
}
