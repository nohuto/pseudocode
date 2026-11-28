/*
 * XREFs of ??$AsAgile@UIShellItem@@@WRL@Microsoft@@YGJPAUIShellItem@@PAVAgileRef@01@@Z @ 0x69AC62DB
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

// bad sp value at call has been detected, the output may be wrong!
HRESULT __fastcall Microsoft::WRL::AsAgile<IShellItem>(IUnknown *pUnk, IAgileReference **ppAgileReference)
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
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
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
