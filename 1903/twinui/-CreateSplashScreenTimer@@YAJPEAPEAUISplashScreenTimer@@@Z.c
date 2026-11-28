/*
 * XREFs of ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x1803E4328
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1801301A0 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180323F50 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ??$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenTimer@@@12@XZ @ 0x1803E3C2C (--$Make@VCSplashScreenTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSplashScreenTimer@@@12@X.c)
 */

__int64 __fastcall CreateSplashScreenTimer(ISplashScreenTimer **ppController)
{
  unsigned int v2; // ebx
  Microsoft::WRL::ComPtr<CSplashScreenTimer> spSplashTimer; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *ppController = 0LL;
  Microsoft::WRL::Details::Make<CSplashScreenTimer,>(&spSplashTimer);
  if ( spSplashTimer.ptr_ )
    *ppController = (ISplashScreenTimer *)((__int64)&spSplashTimer.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra> & -(__int64)(spSplashTimer.ptr_ != 0LL));
  else
    return (unsigned int)-2147024882;
  return v2;
}
