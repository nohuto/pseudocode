/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x180387EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x180417AB4 (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x1804328CC (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GetImmersiveAppIdFromWindow(
        CSharePlatformHost *this,
        HWND__ *hwnd,
        wchar_t **ppszAppId,
        bool *pfLegacySnapped)
{
  int Application; // ebx
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmersiveApp; // [rsp+20h] [rbp-18h] BYREF

  spImmersiveApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  Application = CallerIdentity::FindApplication(hwnd, &spImmersiveApp.ptr_);
  if ( Application >= 0 )
  {
    Application = spImmersiveApp.ptr_->GetApplicationId(spImmersiveApp.ptr_, ppszAppId);
    if ( pfLegacySnapped )
      *pfLegacySnapped = ImmersiveApplicationLayout::IsLegacySnappedApp(spImmersiveApp.ptr_);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveApp);
  return (unsigned int)Application;
}
