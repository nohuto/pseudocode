/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800683A4
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180067B6C (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180075500 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?SetUtcCapabilities@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007D96C (-SetUtcCapabilities@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180264A60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator() @ 0x18006774C (_lambda_80301e4a3cd73abb9346ef8d1eb32a71_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        __int64 a1,
        __int64 a2,
        const void **a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  DWORD LastError; // ebx
  const WCHAR *p_lpSubKey; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  char *v20; // [rsp+50h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-B8h]
  HKEY v23; // [rsp+68h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-A8h]
  __int128 v25; // [rsp+80h] [rbp-98h]
  char **v26; // [rsp+90h] [rbp-88h]
  char v27; // [rsp+98h] [rbp-80h]
  __int64 v28; // [rsp+A0h] [rbp-78h]
  __int128 lpSubKey; // [rsp+A8h] [rbp-70h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-60h]
  char **v31; // [rsp+C8h] [rbp-50h]
  _OWORD v32[2]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v23 = HKEY_LOCAL_MACHINE;
    LODWORD(v20) = 0;
    hKey = 0LL;
    *(_QWORD *)&lpSubKey = &v23;
    *((_QWORD *)&lpSubKey + 1) = a2;
    *(_QWORD *)&v30 = a3;
    *((_QWORD *)&v30 + 1) = a4;
    v31 = &v20;
    v24 = lpSubKey;
    v25 = v30;
    v26 = &v20;
    v27 = 1;
    v32[0] = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(&lpSubKey, (const void **)v32);
    v8 = v23;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v9 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v9);
        SetLastError(LastError);
        v8 = v23;
      }
      hKey = 0LL;
      p_lpSubKey = (const WCHAR *)&lpSubKey;
      if ( *((_QWORD *)&v30 + 1) >= 8uLL )
        p_lpSubKey = (const WCHAR *)lpSubKey;
      v12 = RegCreateKeyExW(v8, p_lpSubKey, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
      {
        v13 = (unsigned __int16)v12 | 0x80070000;
        LODWORD(v20) = v13;
      }
      else
      {
        LODWORD(v20) = v12;
      }
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x560,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v13;
      }
      v8 = hKey;
      goto LABEL_19;
    }
    if ( v23 )
    {
LABEL_19:
      v16 = *a4;
      v17 = std::wstring::wstring((__int64)v32, a3);
      if ( *(_QWORD *)(v17 + 24) >= 8uLL )
        v17 = *(_QWORD *)v17;
      v18 = RegSetValueExW(v8, (LPCWSTR)v17, 0, 3u, (const BYTE *)a4[1], v16);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      LODWORD(v20) = v18;
      std::wstring::_Tidy_deallocate((__int64)v32);
      v19 = (unsigned int)v20;
      if ( (int)v20 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x56B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v19;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x566,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
    v27 = 0;
    lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
    if ( hKey )
      RegCloseKey(hKey);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x56F,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v14);
    if ( v27 )
    {
      v27 = 0;
      lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v22;
  }
  return result;
}
