/*
 * XREFs of _anonymous_namespace_::GetInfPath @ 0x18001B5F4
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002A9A4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800466E0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004670C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall anonymous_namespace_::GetInfPath(void **a1, HDEVINFO *a2, _SP_DEVINFO_DATA *a3)
{
  HKEY v4; // rbx
  const char *v5; // r9
  unsigned __int64 v6; // rsi
  unsigned __int32 v7; // eax
  unsigned int KeyType; // [rsp+20h] [rbp-E0h]
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  HKEY v13; // [rsp+48h] [rbp-B8h]
  _SP_DEVINFO_DATA DeviceInfoData; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[2]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v12 = -2LL;
  *(_QWORD *)Type = a1;
  DeviceInfoData = *a3;
  v4 = SetupDiOpenDevRegKey(*a2, &DeviceInfoData, 1u, 0, 2u, 0x20019u);
  v13 = v4;
  v6 = -1LL;
  if ( v4 == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAB,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      v5);
    JUMPOUT(0x18001B783LL);
  }
  Type[0] = 1;
  cbData = 256;
  memset_0(Data, 0, 0x200uLL);
  v7 = RegQueryValueExW(v4, L"InfPath", 0LL, Type, Data, &cbData);
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Win32(
      retaddr,
      (void *)0xB7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v7,
      KeyType);
    __debugbreak();
  }
  a1[3] = (void *)7;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  if ( *(_WORD *)Data )
  {
    do
      ++v6;
    while ( *(_WORD *)&Data[2 * v6] );
  }
  else
  {
    v6 = 0LL;
  }
  std::wstring::assign(a1, (char *)Data, v6);
  if ( v4 )
    RegCloseKey(v4);
  return a1;
}
