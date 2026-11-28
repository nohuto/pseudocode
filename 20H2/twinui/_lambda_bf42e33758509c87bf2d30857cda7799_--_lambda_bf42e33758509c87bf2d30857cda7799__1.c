/*
 * XREFs of _lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799__1 @ 0x180296ACC
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x18029F770 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801142C8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ?_Reset0@?$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z @ 0x18013BF20 (-_Reset0@-$_Ptr_base@VCCrashDetector@@@std@@QEAAXPEAVCCrashDetector@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall lambda_bf42e33758509c87bf2d30857cda7799_::_lambda_bf42e33758509c87bf2d30857cda7799__1(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6)
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt

  a1[2] = 0LL;
  *a1 = a2;
  v8 = a1 + 1;
  *v8 = 0LL;
  v9 = a3[1];
  v10 = *a3;
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(v8, v10, v9);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v11 = a4[1];
  v12 = *a4;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  std::_Ptr_base<CCrashDetector>::_Reset0(a1 + 3, v12, v11);
  a1[5] = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 5);
  v13 = *a6;
  a1[6] = *a6;
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 232);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 != 0x7FFFFFFF )
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 232), v14 + 1, v14);
        if ( v15 != v14 )
          continue;
      }
      return a1;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v14 + 16),
      (volatile int *)v13);
  }
  return a1;
}
