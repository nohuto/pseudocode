/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18043DB94
 * Callers:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803E4BC0 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x1803E4DD0 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

std::wstring *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY__ *obj; // rcx
  int String; // eax
  int v4; // eax
  std::wstring *result; // rax
  wchar_t tempPath[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t loadedPath[264]; // [rsp+240h] [rbp-228h] BYREF
  void *retaddr; // [rsp+468h] [rbp+0h]

  obj = this->_hkeySplashScreen._obj;
  if ( !obj )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x2Au,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      -2147418113);
    __debugbreak();
  }
  if ( !this->_imagePath._Mysize )
  {
    String = SHRegGetStringEx(obj, 0LL, L"Image", 2u, tempPath, 0x104u);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x31u,
        "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        String);
      __debugbreak();
    }
    v4 = SHLoadIndirectString(tempPath, loadedPath, 0x104u, 0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x32u,
        "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        v4);
      __debugbreak();
    }
    std::wstring::assign(&this->_imagePath, loadedPath);
  }
  result = &this->_imagePath;
  if ( this->_imagePath._Myres >= 8 )
    return (std::wstring *)result->_Bx._Ptr;
  return result;
}
