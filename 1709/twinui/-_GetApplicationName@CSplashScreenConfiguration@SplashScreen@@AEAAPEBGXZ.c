/*
 * XREFs of ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18049BA28
 * Callers:
 *     ?GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x18049B920 (-GetApplicationName@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180087F18 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18019A100 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

std::wstring *__fastcall SplashScreen::CSplashScreenConfiguration::_GetApplicationName(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY__ *obj; // rcx
  int String; // eax
  int v4; // eax
  std::wstring *result; // rax
  wchar_t tempName[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t loadedName[264]; // [rsp+240h] [rbp-228h] BYREF
  void *retaddr; // [rsp+468h] [rbp+0h]

  obj = this->_hkeySplashScreen._obj;
  if ( !obj )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(Exception, -2147418113);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      0x19u,
      "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      -2147418113);
    __debugbreak();
  }
  if ( !this->_appName._Mysize )
  {
    String = SHRegGetStringEx(obj, 0LL, L"AppName", 2u, tempName, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x20u,
        "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
        String);
      __debugbreak();
    }
    v4 = SHLoadIndirectString(tempName, loadedName, 0x104u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x21u,
        "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
        v4);
      __debugbreak();
    }
    std::wstring::assign(&this->_appName, loadedName);
  }
  result = &this->_appName;
  if ( this->_appName._Myres >= 8 )
    return (std::wstring *)result->_Bx._Ptr;
  return result;
}
