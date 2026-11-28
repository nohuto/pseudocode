/*
 * XREFs of ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180048D34
 * Callers:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18004A574 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x180048DE0 (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
        __int64 *a1,
        int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v8; // rax
  int updated; // edi
  __int64 v10; // rax
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  v8 = *a1;
  v12 = 0LL;
  updated = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, int, __int64 *))(v8 + 64))(
              a1,
              1LL,
              1LL,
              87LL,
              a2,
              &v12);
  if ( updated < 0 || (updated = DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v12, a3), updated < 0) )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = v12;
    v12 = 0LL;
  }
  *a4 = v10;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  return (unsigned int)updated;
}
