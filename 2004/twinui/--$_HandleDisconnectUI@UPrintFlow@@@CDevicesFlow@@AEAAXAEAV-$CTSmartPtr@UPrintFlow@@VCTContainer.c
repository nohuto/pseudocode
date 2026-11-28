/*
 * XREFs of ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x180363B44
 * Callers:
 *     ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180364EC0 (-DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDevicesFlow::_HandleDisconnectUI<PrintFlow>(__int64 a1, __int64 **a2, _BYTE *a3)
{
  __int64 *v3; // rax
  __int64 *v4; // rbx

  v3 = *a2;
  if ( *((_BYTE *)*a2 + 12) && *(_BYTE *)v3 && !*((_BYTE *)v3 + 1) )
  {
    *a3 = 0;
    v4 = *a2;
    *a2 = 0LL;
    if ( v4 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4 + 5);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v4 + 4);
      operator delete(v4);
    }
  }
  else
  {
    v3[3] = 0LL;
  }
}
