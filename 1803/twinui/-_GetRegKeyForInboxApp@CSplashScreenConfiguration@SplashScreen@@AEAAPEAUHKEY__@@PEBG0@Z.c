/*
 * XREFs of ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1803D6DA8
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1803D68DC (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HKEY v3; // rbx
  HKEY v4; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v3 = 0LL;
  if ( (int)StringCchPrintfW(
              (wchar_t *)SubKey,
              260LL,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
               "%s\\SplashScreen\\%s",
              a3,
              a2) >= 0 )
  {
    hKey[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, hKey) )
    {
      v4 = hKey[0];
    }
    else
    {
      v3 = hKey[0];
      v4 = 0LL;
      hKey[0] = 0LL;
    }
    if ( v4 )
      RegCloseKey(v4);
  }
  return v3;
}
