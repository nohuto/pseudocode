/*
 * XREFs of ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUHWND__@@@Z @ 0x1803F4280
 * Callers:
 *     ?_PlayToWorker@CDevicesFlow@@AEAAXXZ @ 0x1800ACBF8 (-_PlayToWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800ACDB0 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803F42DC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180417FF8 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

bool __fastcall ImmersiveApplicationLayout::IsLegacySnappedApp(struct IUnknown *this, HWND a2)
{
  bool IsLegacySnappedApp; // di
  struct IImmersiveApplication **v4; // r8
  struct IImmersiveApplication *v5; // rdx
  ImmersiveApplicationLayout *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  IsLegacySnappedApp = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)CallerIdentity::FindApplication(this, (HWND)&v7, v4) >= 0 )
    IsLegacySnappedApp = ImmersiveApplicationLayout::IsLegacySnappedApp(v7, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return IsLegacySnappedApp;
}
