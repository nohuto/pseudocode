/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x18035D850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x18035E1DC (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        struct IUnknown *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64))
{
  int v3; // r9d
  struct IUnknown *v6; // rdi

  v3 = 0;
  v6 = &a1[a2];
  if ( !v6[10].__vftable )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6[10]);
    v3 = (**a3)(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, (__int64)&v6[10]);
    if ( v3 >= 0 )
      return (unsigned int)CSplashScreenUIController::_UpdateImage(a1);
  }
  return (unsigned int)v3;
}
