/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180060EE4 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180089220 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180091B00 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800929E0 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x1800AC248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800B7000 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801180C8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801180C8.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A28A8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A30E0 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1801F5698 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x180208828 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005D7F4 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     _lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator() @ 0x18005FDFC (_lambda_d98fba4201af6d3f74c24dd29e445cd6_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(HKEY a1, __int64 a2, __m128i *a3, __int64 a4)
{
  HKEY v7; // rbx
  HKEY v8; // rsi
  DWORD LastError; // ebx
  const WCHAR *v10; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __m128i v15; // xmm1
  const WCHAR *p_lpValueName; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // [rsp+50h] [rbp-E8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-E0h] BYREF
  unsigned int v21; // [rsp+60h] [rbp-D8h]
  HKEY v22; // [rsp+68h] [rbp-D0h] BYREF
  BYTE *lpData[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+80h] [rbp-B8h]
  __m128i v25; // [rsp+90h] [rbp-A8h]
  char **v26; // [rsp+A0h] [rbp-98h]
  char v27; // [rsp+A8h] [rbp-90h]
  __int64 v28; // [rsp+B0h] [rbp-88h]
  __int128 lpValueName; // [rsp+B8h] [rbp-80h] BYREF
  __m128i si128; // [rsp+C8h] [rbp-70h]
  char **v31; // [rsp+D8h] [rbp-60h]
  LPCWSTR lpSubKey[4]; // [rsp+E0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v28 = -2LL;
  try
  {
    v22 = a1;
    LODWORD(v19) = 0;
    hKey = 0LL;
    *(_QWORD *)&lpValueName = &v22;
    *((_QWORD *)&lpValueName + 1) = a2;
    si128.m128i_i64[0] = (__int64)a3;
    si128.m128i_i64[1] = a4;
    v31 = &v19;
    v24 = lpValueName;
    v25 = si128;
    v26 = &v19;
    v27 = 1;
    *(_OWORD *)lpData = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)lpSubKey, (__m128i *)lpData);
    v7 = v22;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v8 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
        v7 = v22;
      }
      hKey = 0LL;
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v10 = lpSubKey[0];
      v11 = RegCreateKeyExW(v7, v10, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v19) = v12;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v12;
      }
      v7 = hKey;
      goto LABEL_18;
    }
    if ( v22 )
    {
LABEL_18:
      gslp::container_to_bytes<std::wstring_view>((__int64 *)lpData, a4);
      v15 = *a3;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpValueName) = 0;
      std::wstring::assign((char *)&lpValueName, (const void *)v15.m128i_i64[0], _mm_srli_si128(v15, 8).m128i_u64[0]);
      p_lpValueName = (const WCHAR *)&lpValueName;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_lpValueName = (const WCHAR *)lpValueName;
      v17 = RegSetValueExW(v7, p_lpValueName, 0, 1u, lpData[1], (DWORD)lpData[0]);
      if ( v17 > 0 )
        v17 = (unsigned __int16)v17 | 0x80070000;
      LODWORD(v19) = v17;
      std::wstring::_Tidy_deallocate((__int64)&lpValueName);
      v18 = (unsigned int)v19;
      if ( (int)v19 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x104,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v27 = 0;
        lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v18;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    v27 = 0;
    lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
    if ( hKey )
      RegCloseKey(hKey);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x108,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v13);
    if ( v27 )
    {
      v27 = 0;
      lambda_d98fba4201af6d3f74c24dd29e445cd6_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v21;
  }
  return result;
}
