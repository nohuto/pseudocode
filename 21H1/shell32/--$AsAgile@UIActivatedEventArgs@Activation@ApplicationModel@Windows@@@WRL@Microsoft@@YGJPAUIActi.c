/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PAVAgileRef@01@@Z @ 0x69CEE955
 * Callers:
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x69CEEFED (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

// bad sp value at call has been detected, the output may be wrong!
HRESULT __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  int v3; // edi
  IAgileReference *v4; // eax
  IUnknown *v6; // [esp+Ch] [ebp-4h]

  v6 = pUnk;
  v3 = 0;
  v4 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v4 )
    {
      *ppAgileReference = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IAgileReference *))v4->Release)(v4->Release, v4);
      pUnk = v6;
    }
    return RoGetAgileReference(
             AGILEREFERENCE_DEFAULT,
             &_GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             pUnk,
             ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0;
    if ( v4 )
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IAgileReference *))v4->Release)(v4->Release, v4);
  }
  return v3;
}
