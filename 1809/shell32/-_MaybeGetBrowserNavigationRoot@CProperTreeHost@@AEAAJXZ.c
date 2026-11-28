/*
 * XREFs of ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180092A40
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180093FD8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::_MaybeGetBrowserNavigationRoot(CProperTreeHost *this)
{
  char *v2; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 560) )
  {
    v2 = (char *)this + 552;
    *((_BYTE *)this + 560) = 1;
    if ( !*((_QWORD *)this + 69) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 184LL))(
          ppvOut,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          v2);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return *((_QWORD *)this + 69) == 0LL ? 0x80004005 : 0;
}
