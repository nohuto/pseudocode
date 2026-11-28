/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C2450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800B0BB8 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800B0D80 (-lock@-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C2F0C (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        CSplashScreenUIController *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 v4; // rbx
  int updated; // edi
  __int64 *v7; // rbx
  _QWORD v9[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = a2;
  updated = 0;
  wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)a1 + 104,
    v9);
  v7 = (__int64 *)(v9[0] + 8 * v4);
  if ( !*v7 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    updated = (**a3)(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, v7);
    if ( updated >= 0 )
      updated = CSplashScreenUIController::_UpdateImage(a1);
  }
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v9);
  return (unsigned int)updated;
}
