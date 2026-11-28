/*
 * XREFs of _lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0 @ 0x1802AA6D8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy @ 0x1802B5570 (std--_Func_impl_std--_Callable_obj__lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0__std_ea_1802B5570.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v4 = (_QWORD *)(a1 + 8);
  *v4 = 0LL;
  v4[1] = 0LL;
  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a2 + 8);
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v4, v6, v5);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = *(_QWORD *)(a2 + 32);
  v8 = *(_QWORD *)(a2 + 24);
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0((_QWORD *)(a1 + 24), v8, v7);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  v9 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = v9;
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
