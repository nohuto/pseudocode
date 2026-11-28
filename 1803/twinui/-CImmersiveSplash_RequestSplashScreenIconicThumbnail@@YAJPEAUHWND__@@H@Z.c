/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x18035F2A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_::Run @ 0x1801D8C90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x180035AF4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x18035F100 (wil--ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(HWND a1, int a2)
{
  unsigned __int16 **v2; // r8
  int ImmersiveAppIdFromWindow; // ebx
  _QWORD v5[3]; // [rsp+28h] [rbp-18h] BYREF
  HWND hWnd; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v7 = a2;
  hWnd = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hWnd, (LPWSTR *)&pv, v2);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v5[0] = &pv;
    v5[1] = &v7;
    v5[2] = &hWnd;
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___((__int64)v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
