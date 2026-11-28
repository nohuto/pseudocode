/*
 * XREFs of _lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0 @ 0x180110EB8
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180113568 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall lambda_9538244729f8296114e3973c16f93e07_::_lambda_9538244729f8296114e3973c16f93e07__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _DWORD *a4,
        __int64 *a5,
        __int64 *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _BYTE *a12)
{
  _DWORD *v12; // r10
  __int64 v13; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  v12 = a4;
  v13 = *a3;
  *(_QWORD *)(a1 + 8) = *a3;
  if ( v13 )
  {
    v15 = *(_QWORD *)(v13 + 192);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 192), v15 + 1, v15);
        if ( v16 != v15 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v15 + 16),
      (volatile int *)v13);
  }
LABEL_8:
  *(_DWORD *)(a1 + 16) = *v12;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v17 = a5[1];
  v18 = *a5;
  if ( v17 )
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 24, v18, v17);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v19 = a6[1];
  v20 = *a6;
  if ( v19 )
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 40, v20, v19);
  *(_QWORD *)(a1 + 56) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = *a8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 64));
  *(_QWORD *)(a1 + 72) = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a10;
  *(_QWORD *)(a1 + 88) = *a11;
  result = a1;
  *(_BYTE *)(a1 + 96) = *a12;
  return result;
}
