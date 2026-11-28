/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x18035E860
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x18035EBEC (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  HWND v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  v2 = (HWND)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  return 0LL;
}
