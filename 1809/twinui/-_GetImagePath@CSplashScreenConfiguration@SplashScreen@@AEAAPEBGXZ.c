/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x1804234E4
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803C4284 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x1803C4490 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18012DC70 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  LSTATUS String; // eax
  HRESULT v4; // eax
  const unsigned __int16 *result; // rax
  WCHAR pszSource[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+240h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+0h]

  v2 = (HKEY)*((_QWORD *)this + 11);
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      42LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL);
    __debugbreak();
  }
  if ( !*((_QWORD *)this + 4) )
  {
    String = SHRegGetStringEx(v2, 0LL, (const WCHAR *)L"Image", 2u, (unsigned __int16 *)pszSource, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        49LL,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
    }
    v4 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        50LL,
        (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v4);
      __debugbreak();
    }
    std::wstring::assign((char *)this + 16, pszOutBuf);
  }
  result = (const unsigned __int16 *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 8uLL )
    return *(const unsigned __int16 **)result;
  return result;
}
