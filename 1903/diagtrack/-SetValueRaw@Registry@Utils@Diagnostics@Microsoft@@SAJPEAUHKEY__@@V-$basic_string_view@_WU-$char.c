/*
 * XREFs of ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x1802660C8
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264A60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _lambda_d3515587b196802abcb82fe4cc048cbb_::operator() @ 0x180264744 (_lambda_d3515587b196802abcb82fe4cc048cbb_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetValueRaw(
        __int64 a1,
        __int64 a2,
        const void **a3,
        __int64 *a4,
        int a5,
        DWORD dwOptions)
{
  HKEY v9; // rbx
  HKEY v10; // rsi
  DWORD LastError; // ebx
  const WCHAR *p_lpSubKey; // rdx
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // rsi
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // [rsp+50h] [rbp-E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-E0h] BYREF
  DWORD dwType; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v24; // [rsp+68h] [rbp-D0h]
  HKEY v25; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+78h] [rbp-C0h]
  __int128 v27; // [rsp+88h] [rbp-B0h]
  __int128 v28; // [rsp+98h] [rbp-A0h]
  char v29; // [rsp+A8h] [rbp-90h]
  __int64 v30; // [rsp+B0h] [rbp-88h]
  __int128 lpSubKey; // [rsp+B8h] [rbp-80h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-70h]
  __int128 v33; // [rsp+D8h] [rbp-60h]
  _OWORD v34[2]; // [rsp+F0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v30 = -2LL;
  try
  {
    dwType = 7;
    v25 = HKEY_LOCAL_MACHINE;
    LODWORD(v21) = 0;
    hKey = 0LL;
    *(_QWORD *)&lpSubKey = &v25;
    *((_QWORD *)&lpSubKey + 1) = &dwType;
    *(_QWORD *)&v32 = a2;
    *((_QWORD *)&v32 + 1) = a3;
    *(_QWORD *)&v33 = a4;
    *((_QWORD *)&v33 + 1) = &v21;
    v26 = lpSubKey;
    v27 = v32;
    v28 = v33;
    v29 = 1;
    v34[0] = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(&lpSubKey, (const void **)v34);
    v9 = v25;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v10 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v10);
        SetLastError(LastError);
        v9 = v25;
      }
      hKey = 0LL;
      p_lpSubKey = (const WCHAR *)&lpSubKey;
      if ( *((_QWORD *)&v32 + 1) >= 8uLL )
        p_lpSubKey = (const WCHAR *)lpSubKey;
      v13 = RegCreateKeyExW(v9, p_lpSubKey, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v14 = v13;
      if ( v13 > 0 )
      {
        v14 = (unsigned __int16)v13 | 0x80070000;
        LODWORD(v21) = v14;
      }
      else
      {
        LODWORD(v21) = v13;
      }
      if ( (v14 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5FB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v14);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v29 = 0;
        lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v14;
      }
      v9 = hKey;
      goto LABEL_19;
    }
    if ( v25 )
    {
LABEL_19:
      v17 = *a4;
      v18 = std::wstring::wstring((__int64)v34, a3);
      if ( *(_QWORD *)(v18 + 24) >= 8uLL )
        v18 = *(_QWORD *)v18;
      v19 = RegSetValueExW(v9, (LPCWSTR)v18, 0, dwType, (const BYTE *)a4[1], v17);
      if ( v19 > 0 )
        v19 = (unsigned __int16)v19 | 0x80070000;
      LODWORD(v21) = v19;
      std::wstring::_Tidy_deallocate((__int64)v34);
      v20 = (unsigned int)v21;
      if ( (int)v21 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v29 = 0;
        lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x60C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v21);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v29 = 0;
        lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v20;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x601,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
    v29 = 0;
    lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
    if ( hKey )
      RegCloseKey(hKey);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    v24 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x610,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v15);
    if ( v29 )
    {
      v29 = 0;
      lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v24;
  }
  return result;
}
