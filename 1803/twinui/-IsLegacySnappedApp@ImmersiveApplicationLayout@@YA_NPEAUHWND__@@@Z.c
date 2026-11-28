/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1803B16FC
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x180062050 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800621F0 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803B1754 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1803CC3E0 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

bool __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(struct IUnknown *this, HWND a2)
{
  bool IsLegacySnappedApp; // di
  struct IImmersiveApplication **v4; // r8
  struct IImmersiveApplication *v5; // rdx
  ImmersiveApplicationLayout *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  IsLegacySnappedApp = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  if ( (int)CallerIdentity::FindApplication(this, (HWND)&v7, v4) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp(v7, v5);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v7);
  return IsLegacySnappedApp;
}
