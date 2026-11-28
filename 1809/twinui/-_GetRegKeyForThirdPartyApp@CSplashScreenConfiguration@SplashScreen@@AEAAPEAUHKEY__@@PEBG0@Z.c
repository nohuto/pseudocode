/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804236D8
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x1804230E4 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18012E6EC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804237F8 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  HKEY SystemAppDataKey; // rbx
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // eax
  HKEY v7; // rdi
  HKEY v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  SystemAppDataKey = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  hKey = 0LL;
  v5 = RegOpenKeyExW(SystemAppDataKey, L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      162LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v5);
    __debugbreak();
  }
  v6 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      165LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  v7 = phkResult;
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  if ( SystemAppDataKey )
    RegCloseKey(SystemAppDataKey);
  return v7;
}
