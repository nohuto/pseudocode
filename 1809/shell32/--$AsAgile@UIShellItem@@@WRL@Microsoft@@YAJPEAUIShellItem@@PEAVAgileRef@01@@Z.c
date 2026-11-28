/*
 * XREFs of ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YAJPEAUIShellItem@@PEAVAgileRef@01@@Z @ 0x180261670
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1802635F4 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<IShellItem>(IUnknown *pUnk, IAgileReference **ppAgileReference)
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
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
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
