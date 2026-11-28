/*
 * XREFs of ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804094C0
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180408FA4 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800432AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180055078 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HKEY v3; // rbx
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v3 = 0LL;
  if ( (int)StringCchPrintfW(
              (unsigned __int16 *)SubKey,
              0x104uLL,
              (size_t *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Syste"
                         "mAppData\\%s\\SplashScreen\\%s",
              a3,
              a2) >= 0 )
  {
    hKey[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, hKey) )
    {
      v3 = hKey[0];
      hKey[0] = 0LL;
    }
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  return v3;
}
