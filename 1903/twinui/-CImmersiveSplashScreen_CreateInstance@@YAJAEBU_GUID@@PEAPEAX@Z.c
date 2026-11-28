/*
 * XREFs of ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18000A4B0
 * Callers:
 *     ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18000A490 (-CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CImmersiveSplashScreen@@QEAA@XZ @ 0x18000A550 (--0CImmersiveSplashScreen@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen_CreateInstance(const _GUID *riid, void **ppvObject)
{
  ISplashScreen *v4; // rbx
  CImmersiveSplashScreen *v5; // rax
  CImmersiveSplashScreen *v6; // rdi
  ISplashScreen *v7; // rax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<ISplashScreen> spSplash; // [rsp+38h] [rbp+10h] BYREF

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CImmersiveSplashScreen *)operator new(0x40uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, sizeof(CImmersiveSplashScreen));
    CImmersiveSplashScreen::CImmersiveSplashScreen(v6);
    v4 = v7;
  }
  spSplash.ptr_ = v4;
  if ( v4 )
    v8 = v4->QueryInterface(v4, riid, ppvObject);
  else
    v8 = -2147024882;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSplash);
  return v8;
}
