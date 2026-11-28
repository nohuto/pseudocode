/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180017A9C
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180017A80 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x180017D10 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const struct _GUID *a1, void **a2)
{
  CImmersiveSplashScreen *v4; // rbx
  CImmersiveSplashScreen *v5; // rax
  CImmersiveSplashScreen *v6; // r9
  CImmersiveSplashScreen *v7; // rdi
  unsigned int v8; // edi
  CImmersiveSplashScreen *v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSplashScreen *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x40uLL);
    v4 = CImmersiveSplashScreen::CImmersiveSplashScreen(v7);
    v6 = v4;
  }
  v10 = v4;
  v8 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
    v8 = (**(__int64 (__fastcall ***)(CImmersiveSplashScreen *, const struct _GUID *, void **))v4)(v4, a1, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v8;
}
