/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x180408D84
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x180408C5C (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800402D8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016FA4C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18016FAE0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1804090CC (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  const char *v2; // r9
  signed int Error; // ebx
  WCHAR *v4; // rbx
  const char *v5; // r9
  unsigned __int32 v6; // eax
  HKEY v7; // rdi
  HKEY v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-40h] BYREF
  char v11; // [rsp+48h] [rbp-28h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v15; // [rsp+90h] [rbp+20h] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+38h] BYREF

  v15 = this;
  v10[1] = -2LL;
  v10[0] = OpenStateExplicit(-4LL, a2);
  if ( !v10[0] )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x60,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v2);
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
      (void *)0x6D,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error);
    __debugbreak();
  }
  *(_OWORD *)lpSubKey = 0LL;
  v13 = 0LL;
  if ( (_DWORD)v15 )
    std::vector<unsigned short>::_Reallocate(lpSubKey);
  hKey = 0LL;
  v4 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v10[0], &hKey, lpSubKey[0], &v15) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v5);
    __debugbreak();
  }
  phkResult = 0LL;
  v6 = RegOpenKeyExW(hKey, v4, 0, 0x20019u, &phkResult);
  if ( v6 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      121LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  v7 = phkResult;
  phkResult = 0LL;
  v8 = hKey;
  hKey = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  if ( v4 )
  {
    operator delete(v4);
    *(_OWORD *)lpSubKey = 0LL;
    v13 = 0LL;
  }
  v11 = 0;
  CloseState(v10[0]);
  return v7;
}
