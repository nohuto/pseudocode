/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x180417A58
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3690 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3848 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x180417AB4 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804328CC (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

bool __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(HWND__ *hwndApp)
{
  bool IsLegacySnappedApp; // di
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+38h] [rbp+10h] BYREF

  spApp.ptr_ = 0LL;
  IsLegacySnappedApp = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  if ( CallerIdentity::FindApplication(hwndApp, &spApp.ptr_) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp(spApp.ptr_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  return IsLegacySnappedApp;
}
