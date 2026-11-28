/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_7f4369e608af8886b134a1df59eeb681_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_7f4369e608af8886b134a1df59eeb681_@@@Z @ 0x18014A964
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x18014B860 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$QueueTask@V_lambda_9a97155497ff9d6cb16133a776b9af00_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_9a97155497ff9d6cb16133a776b9af00_@@@Z @ 0x18014A8B0 (--$QueueTask@V_lambda_9a97155497ff9d6cb16133a776b9af00_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_7f4369e608af8886b134a1df59eeb681_>(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // edx
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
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
  v11[1] = &v15;
  v11[2] = &v13;
  v11[0] = a4;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_9a97155497ff9d6cb16133a776b9af00_>(v6, v8, v7, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v15,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a3);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
  return (unsigned int)v9;
}
