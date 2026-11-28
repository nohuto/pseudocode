/*
 * XREFs of _lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__1 @ 0x1802AA7B8
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x1802B2610 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x180117F9C (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

__int64 __fastcall lambda_40ad2068fdbceaca3091e2bcb94c1a7f_::_lambda_40ad2068fdbceaca3091e2bcb94c1a7f__1(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _OWORD *a5,
        _QWORD *a6,
        __int64 *a7)
{
  _QWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // rtt

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v8 = (_QWORD *)(a1 + 8);
  *v8 = 0LL;
  v10 = a3[1];
  v11 = *a3;
  if ( v10 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v8, v11, v10);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v12 = a4[1];
  v13 = *a4;
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0((_QWORD *)(a1 + 24), v13, v12);
  *(_OWORD *)(a1 + 40) = *a5;
  *(_QWORD *)(a1 + 56) = *a6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 56));
  v14 = *a7;
  *(_QWORD *)(a1 + 64) = *a7;
  if ( v14 )
  {
    v15 = *(_QWORD *)(v14 + 216);
    while ( v15 >= 0 )
    {
      if ( (_DWORD)v15 != 0x7FFFFFFF )
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 216), v15 + 1, v15);
        if ( v16 != v15 )
          continue;
      }
      return a1;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v15 + 16),
      (volatile int *)v14);
  }
  return a1;
}
