/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1804237F8
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1804236D8 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009162C (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18012E6EC (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180172AB4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x180423B30 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  const char *v3; // r9
  signed int Error; // ebx
  const char *v5; // r9
  unsigned __int32 v6; // eax
  HKEY v7; // rbx
  HKEY v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-40h] BYREF
  char v11; // [rsp+48h] [rbp-28h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  SplashScreen::CSplashScreenConfiguration *v15; // [rsp+80h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+90h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+28h] BYREF

  v15 = this;
  v10[1] = -2LL;
  v10[0] = OpenStateExplicit(-4LL, a2, a3);
  if ( !v10[0] )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x60,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v3);
    __debugbreak();
  }
  v10[2] = v10;
  v11 = 1;
  LODWORD(v15) = 0;
  if ( (unsigned int)GetSystemAppDataKey(v10[0], 0LL, 0LL, &v15) )
  {
    Error = -2147418113;
  }
  else
  {
    Error = 0;
    if ( GetLastError() != 122 )
      Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      109LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error);
    __debugbreak();
  }
  *(_OWORD *)lpSubKey = 0LL;
  v13 = 0LL;
  if ( (_DWORD)v15 )
    std::vector<unsigned short>::_Reallocate(lpSubKey);
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v10[0], &hKey, lpSubKey[0], &v15) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v5);
    __debugbreak();
  }
  phkResult = 0LL;
  v6 = RegOpenKeyExW(hKey, lpSubKey[0], 0, 0x20019u, &phkResult);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      121LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  v7 = phkResult;
  phkResult = 0LL;
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  std::vector<HWND__ *>::_Tidy((__int64)lpSubKey);
  v11 = 0;
  CloseState(v10[0]);
  return v7;
}
