/*
 * XREFs of wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___ @ 0x1800B0ABC
 * Callers:
 *     ?CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C22D4 (-CreateSplashScreenUI@@YAJPEAUHWND__@@PEBGW4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C1C34 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x1803C2A50 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a___(__int64 a1)
{
  __int64 v2; // r9
  int SplashScreenUIController; // eax
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  int v6[2]; // [rsp+20h] [rbp-38h]
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    std::make_shared<SplashScreen::CSplashScreenConfiguration,unsigned short const * &>();
    *(_QWORD *)v6 = **(_QWORD **)(a1 + 32);
    LOBYTE(v2) = **(_BYTE **)(a1 + 24);
    SplashScreenUIController = _CreateSplashScreenUIController(
                                 **(_QWORD **)(a1 + 8),
                                 v7,
                                 **(unsigned int **)(a1 + 16),
                                 v2);
    if ( SplashScreenUIController < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"shell\\twinui\\splashscreen\\splashscreendui.cpp",
        (const char *)(unsigned int)SplashScreenUIController,
        v6[0]);
      JUMPOUT(0x1800B0B41LL);
    }
    v4 = v8;
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
