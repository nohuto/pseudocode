/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18043DEA8
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18043DD88 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18043E1EC (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
HKEY__ *__fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *packageFamilyName)
{
  const char *v2; // r9
  HRESULT Error; // ebx
  wchar_t *Myfirst; // rbx
  const char *v5; // r9
  unsigned int v6; // eax
  HKEY__ *obj; // rdi
  HKEY__ *v8; // rcx
  void *hState[2]; // [rsp+30h] [rbp-40h] BYREF
  wil::details::ScopeExitFn<<lambda_f0b24320544e2975cb81411c8a3202ee> > closeState; // [rsp+40h] [rbp-30h]
  std::vector<unsigned short> subKeyName; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *cch; // [rsp+90h] [rbp+20h] BYREF
  CAutoHandle<HKEY__ *> hkeySystemAppData; // [rsp+A0h] [rbp+30h] BYREF
  CAutoHandle<HKEY__ *> hkeyPackageRoot; // [rsp+A8h] [rbp+38h] BYREF

  cch = this;
  hState[1] = (void *)-2LL;
  hState[0] = (void *)OpenStateExplicit(-4LL, packageFamilyName);
  if ( !hState[0] )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x60u,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v2);
    __debugbreak();
  }
  closeState.m_exitFunctor.hState = hState;
  closeState.m_shouldRun = 1;
  LODWORD(cch) = 0;
  if ( (unsigned int)GetSystemAppDataKey(hState[0], 0LL, 0LL, &cch) )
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
      0x6Du,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      Error);
    __debugbreak();
  }
  memset(&subKeyName, 0, sizeof(subKeyName));
  if ( (_DWORD)cch )
    std::vector<unsigned short>::_Reallocate(&subKeyName, (unsigned int)cch);
  hkeyPackageRoot._obj = 0LL;
  Myfirst = subKeyName._Myfirst;
  if ( !(unsigned int)GetSystemAppDataKey(hState[0], &hkeyPackageRoot, subKeyName._Myfirst, &cch) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      0x75u,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v5);
    __debugbreak();
  }
  hkeySystemAppData._obj = 0LL;
  v6 = RegOpenKeyExW(hkeyPackageRoot._obj, Myfirst, 0, 0x20019u, &hkeySystemAppData._obj);
  if ( v6 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      0x79u,
      "shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)v6);
    __debugbreak();
  }
  obj = hkeySystemAppData._obj;
  hkeySystemAppData._obj = 0LL;
  v8 = hkeyPackageRoot._obj;
  hkeyPackageRoot._obj = 0LL;
  if ( v8 )
    RegCloseKey(v8);
  if ( Myfirst )
  {
    operator delete(Myfirst);
    memset(&subKeyName, 0, sizeof(subKeyName));
  }
  closeState.m_shouldRun = 0;
  CloseState(hState[0]);
  return obj;
}
