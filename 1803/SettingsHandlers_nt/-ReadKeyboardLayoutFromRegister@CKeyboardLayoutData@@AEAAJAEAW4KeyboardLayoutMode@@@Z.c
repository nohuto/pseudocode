/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180151F30
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180151DB8 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A65D4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800A9908 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800FAA14 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180151EF0 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **v3; // rbx
  unsigned __int32 v5; // eax
  unsigned int v6; // ebx
  wchar_t **v7; // rbx
  const WCHAR *v8; // r8
  unsigned __int32 ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-260h]
  HKEY phkResult; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = &off_1802BC5A8;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, this[3], -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == (wchar_t **)&unk_1802BC5C8 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (unsigned __int16 *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
        (const char *)0x80004005LL,
        (unsigned __int64)"Failed to detect default keyboard layout type",
        pvData);
      goto LABEL_6;
    }
  }
  *(_DWORD *)a2 = *((_DWORD *)v3 + 2);
LABEL_6:
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters",
         0,
         0x20019u,
         &phkResult);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           118LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
           (const char *)v5);
  }
  else
  {
    v7 = off_1802BC5D0;
    while ( 1 )
    {
      if ( CompareStringOrdinal((LPCWCH)*v7, -1, this[3], -1, 1) == 2 )
      {
        v8 = (const WCHAR *)v7[1];
        pcbData = 520;
        ValueW = RegGetValueW(phkResult, 0LL, v8, 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            136LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
            (const char *)ValueW);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)v7[2], -1, 1) == 2 )
          break;
      }
      v7 += 4;
      if ( v7 == &off_1802BC6B0 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (unsigned __int16 *)0x94,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
          (const char *)0x80004005LL,
          (unsigned __int64)"Failed to detect keyboard layout type",
          pvData);
        goto LABEL_15;
      }
    }
    *(_DWORD *)a2 = *((_DWORD *)v7 + 6);
LABEL_15:
    v6 = 0;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  return v6;
}
