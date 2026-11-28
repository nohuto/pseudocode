/*
 * XREFs of ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1803C43F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_::Run @ 0x18024DD10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800439D8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x1803C4238 (wil--ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveSplash_RequestSplashScreenIconicThumbnail(CallerIdentity *a1, int a2)
{
  unsigned __int16 **v2; // r8
  int ImmersiveAppIdFromWindow; // ebx
  _QWORD v5[3]; // [rsp+28h] [rbp-18h] BYREF
  CallerIdentity *v6; // [rsp+50h] [rbp+10h] BYREF
  int v7; // [rsp+58h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+20h] BYREF

  v7 = a2;
  v6 = a1;
  pv = 0LL;
  CoTaskMemFree(0LL);
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(v6, (unsigned int **)&pv, v2);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    v5[0] = &pv;
    v5[1] = &v7;
    v5[2] = &v6;
    ImmersiveAppIdFromWindow = wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___((__int64)v5);
  }
  CoTaskMemFree(pv);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
