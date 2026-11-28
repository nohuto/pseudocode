/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VModalExperienceEventArgs@@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@V_lambda_686aca3851f73e88f84f343b815c2eaf_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIModalExperienceEventArgs@ModalExperience@Shell@12@AEBV_lambda_686aca3851f73e88f84f343b815c2eaf_@@@Z @ 0x180296460
 * Callers:
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x1802A3BF8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009AD60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_02c3fa579a3c95d320234dc8d91770ac_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_02c3fa579a3c95d320234dc8d91770ac_@@@Z @ 0x180295CA4 (--$QueueTask@V_lambda_02c3fa579a3c95d320234dc8d91770ac_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ModalExperienceEventArgs,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,_lambda_686aca3851f73e88f84f343b815c2eaf_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  _QWORD v11[3]; // [rsp+28h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v13 = 0;
  v15 = 0LL;
  v11[0] = a4;
  v11[1] = &v15;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_02c3fa579a3c95d320234dc8d91770ac_>(v6, v8, v7, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v15,
             &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
             a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return (unsigned int)v9;
}
