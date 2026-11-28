/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x1803D6F74
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x1803D6E70 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800EFC5C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F2D0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1803D7268 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  const char *v3; // r9
  signed int Error; // ebx
  WCHAR *v5; // rbx
  const char *v6; // r9
  unsigned __int32 v7; // eax
  HKEY v8; // rdi
  HKEY v9; // rcx
  _QWORD v11[3]; // [rsp+30h] [rbp-40h] BYREF
  char v12; // [rsp+48h] [rbp-28h]
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v16; // [rsp+90h] [rbp+20h] BYREF
  HKEY phkResult; // [rsp+A0h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+38h] BYREF

  v16 = this;
  v11[1] = -2LL;
  v11[0] = OpenStateExplicit(-4LL, a2, a3);
  if ( !v11[0] )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x60,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v3);
    __debugbreak();
  }
  v11[2] = v11;
  v12 = 1;
  LODWORD(v16) = 0;
  if ( (unsigned int)GetSystemAppDataKey(v11[0], 0LL, 0LL, &v16) )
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
  v14 = 0LL;
  if ( (_DWORD)v16 )
    std::vector<unsigned short>::_Reallocate(lpSubKey);
  hKey = 0LL;
  v5 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v11[0], &hKey, lpSubKey[0], &v16) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x75,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      v6);
    __debugbreak();
  }
  phkResult = 0LL;
  v7 = RegOpenKeyExW(hKey, v5, 0, 0x20019u, &phkResult);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      121LL,
      (__int64)"onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v7);
    __debugbreak();
  }
  v8 = phkResult;
  phkResult = 0LL;
  v9 = hKey;
  hKey = 0LL;
  if ( v9 )
    RegCloseKey(v9);
  if ( v5 )
  {
    operator delete(v5);
    *(_OWORD *)lpSubKey = 0LL;
    v14 = 0LL;
  }
  v12 = 0;
  CloseState(v11[0]);
  return v8;
}
