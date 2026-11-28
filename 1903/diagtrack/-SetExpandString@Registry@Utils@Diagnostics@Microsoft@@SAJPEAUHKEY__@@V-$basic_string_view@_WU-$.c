/*
 * XREFs of ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180265CF0
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264A60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004E840 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     _lambda_976c3691345f932ad31d455573313136_::operator() @ 0x1802645FC (_lambda_976c3691345f932ad31d455573313136_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetExpandString(
        __int64 a1,
        __int64 a2,
        const void **a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  DWORD LastError; // ebx
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // [rsp+50h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-C8h]
  HKEY v22; // [rsp+68h] [rbp-C0h] BYREF
  BYTE *lpData[2]; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+80h] [rbp-A8h]
  __int128 v25; // [rsp+90h] [rbp-98h]
  char **v26; // [rsp+A0h] [rbp-88h]
  char v27; // [rsp+A8h] [rbp-80h]
  __int64 v28; // [rsp+B0h] [rbp-78h]
  LPCWSTR lpSubKey[4]; // [rsp+B8h] [rbp-70h] BYREF
  __int128 v30; // [rsp+D8h] [rbp-50h] BYREF
  __int128 v31; // [rsp+E8h] [rbp-40h]
  char **v32; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v22 = HKEY_LOCAL_MACHINE;
    LODWORD(v19) = 0;
    hKey = 0LL;
    *(_QWORD *)&v30 = &v22;
    *((_QWORD *)&v30 + 1) = a2;
    *(_QWORD *)&v31 = a3;
    *((_QWORD *)&v31 + 1) = a4;
    v32 = &v19;
    v24 = v30;
    v25 = v31;
    v26 = &v19;
    v27 = 1;
    *(_OWORD *)lpData = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (const void **)lpData);
    v8 = v22;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v9 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v9);
        SetLastError(LastError);
        v8 = v22;
      }
      hKey = 0LL;
      v11 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v11 = lpSubKey[0];
      v12 = RegCreateKeyExW(v8, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
      {
        v13 = (unsigned __int16)v12 | 0x80070000;
        LODWORD(v19) = v13;
      }
      else
      {
        LODWORD(v19) = v12;
      }
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_976c3691345f932ad31d455573313136_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v13;
      }
      v8 = hKey;
      goto LABEL_19;
    }
    if ( v22 )
    {
LABEL_19:
      gslp::container_to_bytes<std::wstring_view>((__int64 *)lpData, a4);
      v16 = std::wstring::wstring((__int64)&v30, a3);
      if ( *(_QWORD *)(v16 + 24) >= 8uLL )
        v16 = *(_QWORD *)v16;
      v17 = RegSetValueExW(v8, (LPCWSTR)v16, 0, 2u, lpData[1], (DWORD)lpData[0]);
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      LODWORD(v19) = v17;
      std::wstring::_Tidy_deallocate((__int64)&v30);
      v18 = (unsigned int)v19;
      if ( (int)v19 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_976c3691345f932ad31d455573313136_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_976c3691345f932ad31d455573313136_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v18;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x312,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v27 = 0;
    lambda_976c3691345f932ad31d455573313136_::operator()();
    if ( hKey )
      RegCloseKey(hKey);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x321,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v14);
    if ( v27 )
    {
      v27 = 0;
      lambda_976c3691345f932ad31d455573313136_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v21;
  }
  return result;
}
