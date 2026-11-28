/*
 * XREFs of ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180088EA0
 * Callers:
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1800889E8 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180088A98 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18041A9A0 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CProperTreeHost::_ShouldShowNavigationRoots(CProperTreeHost *this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 107) )
  {
    *((_DWORD *)this + 107) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
      *((_DWORD *)this + 107) = ((*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 176LL))(ppvOut) != 0) + 1;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  return *((_DWORD *)this + 107) == 1;
}
