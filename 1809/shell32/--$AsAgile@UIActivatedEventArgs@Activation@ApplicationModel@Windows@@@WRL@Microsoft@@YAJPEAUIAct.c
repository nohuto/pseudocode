/*
 * XREFs of ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18052EA64
 * Callers:
 *     _lambda_f6b9fe64c6e760c2172b0542f8248dd5_::operator() @ 0x18052F2A0 (_lambda_f6b9fe64c6e760c2172b0542f8248dd5_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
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
      ((void (__fastcall *)(IAgileReference *))v4->lpVtbl->Release)(v4);
  }
  return v3;
}
