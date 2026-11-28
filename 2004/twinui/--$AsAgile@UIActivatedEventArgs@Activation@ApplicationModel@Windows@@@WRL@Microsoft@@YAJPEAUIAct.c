/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180059680
 * Callers:
 *     ??R_lambda_c8b199a0feb076873244f725fed1af37_@@QEBAXXZ @ 0x180058BDC (--R_lambda_c8b199a0feb076873244f725fed1af37_@@QEBAXXZ.c)
 *     ?Run@?$CTaskWrapper@V_lambda_8851cf4622720583d7dc264105a93f48_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18011D1A0 (-Run@-$CTaskWrapper@V_lambda_8851cf4622720583d7dc264105a93f48_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??R_lambda_9a97155497ff9d6cb16133a776b9af00_@@QEBAXXZ @ 0x18014AD5C (--R_lambda_9a97155497ff9d6cb16133a776b9af00_@@QEBAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  unsigned int v2; // ebx
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( pUnk )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppAgileReference);
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                           pUnk,
                           ppAgileReference);
  }
  else
  {
    v6 = (__int64)*ppAgileReference;
    v7 = 0LL;
    *ppAgileReference = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  }
  return v2;
}
