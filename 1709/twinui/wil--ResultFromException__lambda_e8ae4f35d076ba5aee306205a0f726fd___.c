/*
 * XREFs of wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x18040A420
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x18040ACA0 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18040A4D8 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x18040B338 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___(
        CreateSplashScreenUI::__l2::<lambda_e8ae4f35d076ba5aee306205a0f726fd> *functor)
{
  HRESULT v2; // eax
  __int64 v3; // rax
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> result; // [rsp+38h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(&result, functor->pszAppId);
    v2 = _CreateSplashScreenUIController(
           *functor->hwndHost,
           &result,
           *functor->imageType,
           *functor->fSetWindowTitle,
           *functor->ppSplashScreenUI);
    if ( v2 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x17Fu, "shell\\twinui\\splashscreen\\splashscreendui.cpp", v2);
    if ( result._Rep )
      std::_Ref_count_base::_Decref(result._Rep);
    v3 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return v3;
}
