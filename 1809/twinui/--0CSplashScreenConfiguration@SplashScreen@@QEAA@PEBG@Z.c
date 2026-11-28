/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804230E4
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C1C34 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803C4284 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180423600 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804236D8 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenConfiguration *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        char *a2)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rbx
  unsigned int *v4; // r14
  int v5; // eax
  SplashScreen::CSplashScreenConfiguration *v6; // rcx
  SplashScreen::CSplashScreenConfiguration *v7; // rcx
  HKEY RegKeyForInboxApp; // rsi
  const char *v9; // r9
  HKEY v10; // rcx
  HKEY v11; // rcx
  unsigned __int16 *v13; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int *v19; // [rsp+70h] [rbp+18h]

  v3 = this;
  *(_QWORD *)this = &SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_WORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 7LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 11) = 0LL;
  v4 = (unsigned int *)((char *)this + 96);
  v19 = (unsigned int *)((char *)this + 96);
  *((_DWORD *)this + 24) = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v5 = ParseAppUserModelId(a2, (char **)&v13, 0LL);
  v6 = retaddr;
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)v5);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
                          v6,
                          (const unsigned __int16 *)a2,
                          v13);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
                            v7,
                            (const unsigned __int16 *)a2,
                            v13);
    v10 = (HKEY)*((_QWORD *)v3 + 11);
    *((_QWORD *)v3 + 11) = 0LL;
    if ( v10 )
      RegCloseKey(v10);
    *((_QWORD *)v3 + 11) = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v9);
    v3 = this;
    v4 = v19;
  }
  v11 = (HKEY)*((_QWORD *)v3 + 11);
  if ( !v11 || SHRegGetDWORD(v11, 0LL, L"Orientation", v4) < 0 )
    *((_DWORD *)v3 + 24) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v3;
}
