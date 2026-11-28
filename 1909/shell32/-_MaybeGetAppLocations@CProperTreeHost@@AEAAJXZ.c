/*
 * XREFs of ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800B9CD8
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800BF748 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x1801007A8 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_MaybeGetAppLocations(IUnknown **this)
{
  unsigned int v1; // ebx
  void **v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void **)(this + 68);
  if ( !this[68] )
  {
    ppvOut = 0LL;
    v1 = -2147467259;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           this[56],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0
      && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 64LL))(ppvOut) )
    {
      v1 = SHCreateItemFromParsingName(
             L"shell:::{c57a6066-66a3-4d91-9eb9-41532179f0a5}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v2);
    }
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
  }
  return v1;
}
