/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800B9054
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___ @ 0x1800A6760 (std--vector_wchar_t_std--allocator_wchar_t___--_Resize__lambda_00eee1204e9e38e59af6015522ac0aad_.c)
 *     _lambda_e5d4ad15c52ba42114923642fe5865e5_::operator() @ 0x1800AA93C (_lambda_e5d4ad15c52ba42114923642fe5865e5_--operator().c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1800B98DC (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1800BB7CC (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, __int64 a2, __m128i *a3, _QWORD *a4)
{
  HKEY v7; // rbx
  const WCHAR *v8; // rdx
  LSTATUS v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  _QWORD *v13; // rcx
  __int64 i; // rcx
  unsigned __int64 v15; // rdx
  BYTE *v16; // r10
  unsigned __int64 v17; // rdx
  _QWORD *v18; // r14
  _QWORD *v19; // r15
  const wchar_t *v20; // rax
  unsigned __int64 v21; // rdx
  STRSAFE_LPWSTR v22; // r10
  int v23; // eax
  unsigned int v24; // esi
  __m128i v25; // xmm1
  __m128i *p_lpValueName; // rdx
  int v27; // eax
  unsigned int v28; // ebx
  REGSAM samDesired; // [rsp+28h] [rbp-130h]
  HKEY hKey; // [rsp+50h] [rbp-108h] BYREF
  char *v31; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-E0h]
  int v35; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v36; // [rsp+88h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+90h] [rbp-C8h]
  __int128 v38; // [rsp+A0h] [rbp-B8h]
  char **v39; // [rsp+B0h] [rbp-A8h]
  char v40; // [rsp+B8h] [rbp-A0h]
  __int64 v41; // [rsp+C0h] [rbp-98h]
  LPCWSTR lpSubKey[2]; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v43; // [rsp+D8h] [rbp-80h]
  char **v44; // [rsp+E8h] [rbp-70h]
  __m128i lpValueName; // [rsp+F0h] [rbp-68h] BYREF
  __m128i si128; // [rsp+100h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v41 = -2LL;
  try
  {
    v36 = a1;
    LODWORD(v31) = 0;
    hKey = 0LL;
    v35 = (__int64)(a4[1] - *a4) >> 5;
    lpSubKey[0] = (LPCWSTR)&v36;
    lpSubKey[1] = (LPCWSTR)a2;
    *(_QWORD *)&v43 = a3;
    *((_QWORD *)&v43 + 1) = &v35;
    v44 = &v31;
    v37 = *(_OWORD *)lpSubKey;
    v38 = v43;
    v39 = &v31;
    v40 = 1;
    lpValueName = *(__m128i *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)lpSubKey, &lpValueName);
    v7 = v36;
    if ( *(_QWORD *)(a2 + 8) )
    {
      hKey = 0LL;
      v8 = (const WCHAR *)lpSubKey;
      if ( *((_QWORD *)&v43 + 1) >= 8uLL )
        v8 = lpSubKey[0];
      v9 = RegCreateKeyExW(v36, v8, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      LODWORD(v31) = v10;
      if ( (v10 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x211,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v10);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v40 = 0;
        lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v10;
      }
      v7 = hKey;
    }
    else if ( !v36 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x217,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v40 = 0;
      lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v34 = 0LL;
    v13 = (_QWORD *)*a4;
    if ( *a4 == a4[1] )
    {
      std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___(
        (__int64)lpData,
        2uLL);
      for ( i = 0LL; i < 4; i += 2LL )
        *(_WORD *)&lpData[0][i] = 0;
LABEL_37:
      v25 = *a3;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      lpValueName.m128i_i16[0] = 0;
      std::wstring::assign(lpValueName.m128i_i8, (const void *)v25.m128i_i64[0], _mm_srli_si128(v25, 8).m128i_u64[0]);
      p_lpValueName = &lpValueName;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_lpValueName = (__m128i *)lpValueName.m128i_i64[0];
      v27 = RegSetValueExW(v7, p_lpValueName->m128i_i16, 0, 7u, lpData[0], 2 * ((lpData[1] - lpData[0]) >> 1));
      if ( v27 > 0 )
        v27 = (unsigned __int16)v27 | 0x80070000;
      LODWORD(v31) = v27;
      std::wstring::_Tidy_deallocate((__int64)&lpValueName);
      v28 = (unsigned int)v31;
      if ( (int)v31 >= 0 )
      {
        std::vector<wchar_t>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v40 = 0;
        lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x245,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v31);
        std::vector<wchar_t>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v40 = 0;
        lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        result = v28;
      }
    }
    else
    {
      v15 = 1LL;
      while ( v13 != (_QWORD *)a4[1] )
      {
        v15 += v13[2] + 1LL;
        v13 += 4;
      }
      std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___(
        (__int64)lpData,
        v15);
      v16 = lpData[0];
      v17 = (lpData[1] - lpData[0]) >> 1;
      v18 = (_QWORD *)*a4;
      v19 = (_QWORD *)a4[1];
      while ( 1 )
      {
        v32 = v17;
        lpValueName.m128i_i64[0] = (__int64)v16;
        if ( v18 == v19 )
          break;
        v20 = (const wchar_t *)std::wstring::c_str(v18);
        v23 = StringCchCopyExW(v22, v21, v20, (wchar_t **)&lpValueName, &v32, samDesired);
        v24 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x233,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)(unsigned int)v23);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v40 = 0;
          lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
          if ( hKey )
            RegCloseKey(hKey);
          return v24;
        }
        if ( !v32 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x235,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v40 = 0;
          lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
          if ( hKey )
            RegCloseKey(hKey);
          return 2147500037LL;
        }
        v17 = v32 - 1;
        v16 = (BYTE *)(lpValueName.m128i_i64[0] + 2);
        v18 += 4;
      }
      if ( v17 == 1 )
      {
        *(_WORD *)v16 = 0;
        goto LABEL_37;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80004005LL);
      std::vector<wchar_t>::_Tidy(lpData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v40 = 0;
      lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
      if ( hKey )
        RegCloseKey(hKey);
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x249,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                     v11);
    if ( v40 )
    {
      v40 = 0;
      lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v32;
  }
  return result;
}
