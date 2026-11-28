/*
 * XREFs of _lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329__0 @ 0x180132534
 * Callers:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180134D08 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180139740 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall lambda_99576cb762be0b07b7f8daf2f385d329_::_lambda_99576cb762be0b07b7f8daf2f385d329__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int *a4,
        __int64 *a5,
        __int64 *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _BYTE *a12)
{
  int *v12; // r10
  __int64 v13; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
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
  v17 = *v12;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 16) = v17;
  v18 = a5[1];
  v19 = *a5;
  if ( v18 )
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 24, v19, v18);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v20 = a6[1];
  v21 = *a6;
  if ( v20 )
    _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 40, v21, v20);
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
