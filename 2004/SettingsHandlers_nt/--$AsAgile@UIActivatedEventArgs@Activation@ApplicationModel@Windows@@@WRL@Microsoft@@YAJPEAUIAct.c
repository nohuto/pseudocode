/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18017CDC4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_cd237982e2b981a0563a07b02bddb74d_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18017D020 (-Run@-$CTaskWrapper@V_lambda_cd237982e2b981a0563a07b02bddb74d_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_c8b199a0feb076873244f725fed1af37_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021E580 (-Run@-$CTaskWrapper@V_lambda_c8b199a0feb076873244f725fed1af37_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  unsigned int v3; // ebx
  IAgileReference *v4; // rcx

  v3 = 0;
  v4 = *ppAgileReference;
  if ( pUnk )
  {
    if ( v4 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                           pUnk,
                           ppAgileReference);
  }
  else
  {
    *ppAgileReference = 0LL;
    if ( v4 )
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
  }
  return v3;
}
