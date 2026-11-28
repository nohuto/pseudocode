/*
 * XREFs of ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800704C0
 * Callers:
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18006F8CC (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800700D0 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800998C0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_MaybeGetAppLocations(IUnknown **this)
{
  unsigned int v1; // ebx
  void **v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void **)(this + 67);
  if ( !this[67] )
  {
    ppvOut = 0LL;
    v1 = -2147467259;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[55],
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v1 = SHCreateItemFromParsingName(
             L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  return v1;
}
