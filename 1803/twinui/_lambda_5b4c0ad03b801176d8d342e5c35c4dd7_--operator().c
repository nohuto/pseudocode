/*
 * XREFs of _lambda_5b4c0ad03b801176d8d342e5c35c4dd7_::operator() @ 0x180299F80
 * Callers:
 *     wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___ @ 0x1802997F4 (wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D5F68 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall lambda_5b4c0ad03b801176d8d342e5c35c4dd7_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD v4[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp-10h]

  v2 = (_QWORD *)a1[1];
  v5 = 0LL;
  v4[0] = off_180400ED8;
  v4[1] = *v2;
  v5 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*a1 + 360LL));
  return SplashScreen::CSplashScreenDCompVisual::BeginLoadVisual(*(SplashScreen::CSplashScreenDCompVisual **)(*a1 + 344LL));
}
