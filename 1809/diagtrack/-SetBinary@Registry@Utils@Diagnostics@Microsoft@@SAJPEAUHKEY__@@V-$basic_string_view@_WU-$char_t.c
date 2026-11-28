/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180080554
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18008BD68 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _lambda_bf582a09c1eabfa38410a7397e326560_::operator() @ 0x18007F7F0 (_lambda_bf582a09c1eabfa38410a7397e326560_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 *a4)
{
  HKEY v7; // rbx
  HKEY v8; // rsi
  DWORD LastError; // ebx
  const WCHAR *p_lpSubKey; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rsi
  __m128i v16; // xmm1
  __m128i *p_lpValueName; // rdx
  int v18; // eax
  unsigned int v19; // ebx
  char *v20; // [rsp+50h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-C8h]
  HKEY v23; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-B8h]
  __int128 v25; // [rsp+80h] [rbp-A8h]
  char **v26; // [rsp+90h] [rbp-98h]
  char v27; // [rsp+98h] [rbp-90h]
  __int64 v28; // [rsp+A0h] [rbp-88h]
  __int128 lpSubKey; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-70h]
  char **v31; // [rsp+C8h] [rbp-60h]
  __m128i lpValueName; // [rsp+D0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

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
    lpValueName = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)&lpSubKey, &lpValueName);
    v7 = v23;
    if ( a2->m128i_i64[1] )
    {
      v8 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
        v7 = v23;
      }
      hKey = 0LL;
      p_lpSubKey = (const WCHAR *)&lpSubKey;
      if ( *((_QWORD *)&v30 + 1) >= 8uLL )
        p_lpSubKey = (const WCHAR *)lpSubKey;
      v11 = RegCreateKeyExW(v7, p_lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v20) = v12;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x496,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v12;
      }
      v7 = hKey;
      goto LABEL_18;
    }
    if ( v23 )
    {
LABEL_18:
      v15 = *a4;
      v16 = *a3;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      lpValueName.m128i_i16[0] = 0;
      std::wstring::assign(lpValueName.m128i_i8, (const void *)v16.m128i_i64[0], _mm_srli_si128(v16, 8).m128i_u64[0]);
      p_lpValueName = &lpValueName;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_lpValueName = (__m128i *)lpValueName.m128i_i64[0];
      v18 = RegSetValueExW(v7, p_lpValueName->m128i_i16, 0, 3u, (const BYTE *)a4[1], v15);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      LODWORD(v20) = v18;
      std::wstring::_Tidy_deallocate((__int64)&lpValueName);
      v19 = (unsigned int)v20;
      if ( (int)v20 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
        v27 = 0;
        lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v19;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
    v27 = 0;
    lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
    if ( hKey )
      RegCloseKey(hKey);
    result = 2147942487LL;
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x4A4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v13);
    if ( v27 )
    {
      v27 = 0;
      lambda_bf582a09c1eabfa38410a7397e326560_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v22;
  }
  return result;
}
