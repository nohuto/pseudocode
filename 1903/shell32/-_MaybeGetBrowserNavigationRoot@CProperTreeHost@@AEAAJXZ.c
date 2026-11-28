/*
 * XREFs of ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x1800B185C
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800B08C8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 184LL))(
          ppvOut,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          v2);
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return *((_QWORD *)this + 69) == 0LL ? 0x80004005 : 0;
}
