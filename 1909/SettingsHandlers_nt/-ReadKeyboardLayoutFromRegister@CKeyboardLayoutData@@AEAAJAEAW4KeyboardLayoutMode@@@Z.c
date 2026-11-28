/*
 * XREFs of ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJAEAW4KeyboardLayoutMode@@@Z @ 0x180146048
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180145EBC (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255D4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CEC20 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180146004 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(LPCWCH *this, enum KeyboardLayoutMode *a2)
{
  wchar_t **v3; // rbx
  unsigned int v5; // edi
  HKEY *v6; // rax
  unsigned __int32 v7; // eax
  wchar_t **v8; // rbx
  const WCHAR *v9; // r8
  unsigned __int32 ValueW; // eax
  const char *pvData; // [rsp+28h] [rbp-260h]
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-240h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = &off_180268878;
  while ( CompareStringOrdinal((LPCWCH)*v3, -1, this[3], -1, 1) != 2 )
  {
    v3 += 2;
    if ( v3 == (wchar_t **)&unk_180268898 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
        (const char *)0x80004005LL,
        (__int64)"Failed to detect default keyboard layout type",
        pvData);
      goto LABEL_6;
    }
  }
  *(_DWORD *)a2 = *((_DWORD *)v3 + 2);
LABEL_6:
  v5 = 0;
  hkey = 0LL;
  v6 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Services\\i8042prt\\Parameters", 0, 0x20019u, v6);
  if ( v7 )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           118LL,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
           (const char *)v7);
  }
  else
  {
    v8 = off_1802688A0;
    while ( 1 )
    {
      if ( CompareStringOrdinal((LPCWCH)*v8, -1, this[3], -1, 1) == 2 )
      {
        v9 = (const WCHAR *)v8[1];
        pcbData = 520;
        ValueW = RegGetValueW(hkey, 0LL, v9, 2u, 0LL, String1, &pcbData);
        if ( ValueW )
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            136LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
            (const char *)ValueW);
        if ( CompareStringOrdinal(String1, -1, (LPCWCH)v8[2], -1, 1) == 2 )
          break;
      }
      v8 += 4;
      if ( v8 == off_180268980 )
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x94,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\keyboardlayoutdata.cpp",
          (const char *)0x80004005LL,
          (__int64)"Failed to detect keyboard layout type",
          pvData);
        goto LABEL_15;
      }
    }
    *(_DWORD *)a2 = *((_DWORD *)v8 + 6);
  }
LABEL_15:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  return v5;
}
