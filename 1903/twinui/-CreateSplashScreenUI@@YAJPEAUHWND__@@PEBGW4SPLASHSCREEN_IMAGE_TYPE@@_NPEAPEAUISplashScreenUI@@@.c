/*
 * XREFs of ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803E2E34
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1801301A0 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x1803E2568 (wil--ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___.c)
 */

__int64 __fastcall CreateSplashScreenUI(
        HWND__ *hwndHost,
        const wchar_t *pszAppId,
        SPLASHSCREEN_IMAGE_TYPE imageType,
        bool ppSplashScreenUI,
        ISplashScreenUI **hwndHost_0)
{
  bool fSetWindowTitle; // [rsp+20h] [rbp-30h] BYREF
  CreateSplashScreenUI::__l2::<lambda_e8ae4f35d076ba5aee306205a0f726fd> functor; // [rsp+28h] [rbp-28h] BYREF
  HWND__ *v8; // [rsp+60h] [rbp+10h] BYREF
  const wchar_t *v9; // [rsp+68h] [rbp+18h] BYREF
  SPLASHSCREEN_IMAGE_TYPE v10; // [rsp+70h] [rbp+20h] BYREF

  v10 = imageType;
  v9 = pszAppId;
  v8 = hwndHost;
  fSetWindowTitle = 0;
  *hwndHost_0 = 0LL;
  functor.pszAppId = &v9;
  functor.hwndHost = &v8;
  functor.imageType = &v10;
  functor.fSetWindowTitle = &fSetWindowTitle;
  functor.ppSplashScreenUI = &hwndHost_0;
  return wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___(&functor);
}
