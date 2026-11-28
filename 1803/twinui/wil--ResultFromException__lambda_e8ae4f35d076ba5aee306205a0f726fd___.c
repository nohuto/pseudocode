/*
 * XREFs of wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___ @ 0x18035CEAC
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x18035D700 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x18035CF64 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x18035DD88 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd___(__int64 a1)
{
  __int64 v2; // r9
  int SplashScreenUIController; // eax
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>(v6, *(_QWORD *)a1);
    LOBYTE(v2) = **(_BYTE **)(a1 + 24);
    SplashScreenUIController = _CreateSplashScreenUIController(
                                 **(_QWORD **)(a1 + 8),
                                 v6,
                                 **(unsigned int **)(a1 + 16),
                                 v2,
                                 **(_QWORD **)(a1 + 32));
    if ( SplashScreenUIController < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        383LL,
        (__int64)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenUIController);
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
