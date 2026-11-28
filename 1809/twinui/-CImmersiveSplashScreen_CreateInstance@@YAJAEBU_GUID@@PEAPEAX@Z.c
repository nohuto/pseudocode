/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180008E50
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180008E30 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x180008EFC (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveSplashScreen *v4; // rbx
  CImmersiveSplashScreen *v5; // rax
  CImmersiveSplashScreen *v6; // rdi
  unsigned int v7; // edi
  CImmersiveSplashScreen *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSplashScreen *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x40uLL);
    v4 = CImmersiveSplashScreen::CImmersiveSplashScreen(v6);
  }
  v9 = v4;
  v7 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
    v7 = (**(__int64 (__fastcall ***)(CImmersiveSplashScreen *, const struct _GUID *, void **))v4)(v4, a1, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v7;
}
