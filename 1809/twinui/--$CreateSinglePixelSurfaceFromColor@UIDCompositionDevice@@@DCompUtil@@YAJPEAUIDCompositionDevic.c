/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDevice@@@DCompUtil@@YAJPEAUIDCompositionDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180421F3C
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x18042272C (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1801CC43C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDevice>(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 *a4)
{
  int updated; // edi
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v10 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64 *))(*(_QWORD *)a1 + 64LL))(
              a1,
              1LL,
              1LL,
              87LL,
              3,
              &v10);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v10, a3), updated < 0) )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = v10;
    v10 = 0LL;
  }
  *a4 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)updated;
}
