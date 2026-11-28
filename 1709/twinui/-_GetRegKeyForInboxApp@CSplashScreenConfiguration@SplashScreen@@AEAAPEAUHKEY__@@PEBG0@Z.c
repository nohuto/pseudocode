/*
 * XREFs of ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18049BC90
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18049B74C (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
HKEY__ *__fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *pszAppId,
        const unsigned __int16 *packageFamilyName)
{
  HKEY__ *v3; // rbx
  HKEY__ *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+30h] [rbp-238h] BYREF
  __int64 v7; // [rsp+38h] [rbp-230h]
  WCHAR szKey[264]; // [rsp+40h] [rbp-228h] BYREF

  v7 = -2LL;
  v3 = 0LL;
  if ( (int)StringCchPrintfW(
              szKey,
              0x104uLL,
              L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\SystemAppData\\"
               "%s\\SplashScreen\\%s",
              packageFamilyName,
              pszAppId) >= 0 )
  {
    key.m_ptr = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &key,
      0LL);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, szKey, 0, 0x20019u, &key.m_ptr) )
    {
      m_ptr = key.m_ptr;
    }
    else
    {
      v3 = key.m_ptr;
      m_ptr = 0LL;
      key.m_ptr = 0LL;
    }
    if ( m_ptr )
      RegCloseKey(m_ptr);
  }
  return v3;
}
