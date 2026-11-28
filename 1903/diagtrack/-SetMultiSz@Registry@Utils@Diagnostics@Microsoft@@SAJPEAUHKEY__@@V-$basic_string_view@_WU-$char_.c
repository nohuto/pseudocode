/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800A70BC
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800A5544 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001347C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___ @ 0x1800933EC (std--vector_wchar_t_std--allocator_wchar_t___--_Resize__lambda_00eee1204e9e38e59af6015522ac0aad_.c)
 *     _lambda_518a7eb8f29cb58b96699938e3061732_::operator() @ 0x180096D30 (_lambda_518a7eb8f29cb58b96699938e3061732_--operator().c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1800A78BC (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1800A987C (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(
        HKEY a1,
        __int64 a2,
        const void **a3,
        _QWORD *a4)
{
  HKEY v7; // rbx
  HKEY v8; // rsi
  DWORD LastError; // ebx
  const WCHAR *v10; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  _QWORD *v15; // rcx
  __int64 i; // rcx
  unsigned __int64 v17; // rdx
  wchar_t *v18; // r10
  unsigned __int64 v19; // rdx
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  const wchar_t *v22; // rax
  unsigned __int64 v23; // rdx
  STRSAFE_LPWSTR v24; // r10
  int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // ebx
  REGSAM samDesired; // [rsp+28h] [rbp-130h]
  char *v31; // [rsp+50h] [rbp-108h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+78h] [rbp-E0h]
  int v36; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v37; // [rsp+88h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+90h] [rbp-C8h]
  __int128 v39; // [rsp+A0h] [rbp-B8h]
  char **v40; // [rsp+B0h] [rbp-A8h]
  char v41; // [rsp+B8h] [rbp-A0h]
  __int64 v42; // [rsp+C0h] [rbp-98h]
  LPCWSTR lpSubKey[2]; // [rsp+C8h] [rbp-90h] BYREF
  __int128 v44; // [rsp+D8h] [rbp-80h]
  char **v45; // [rsp+E8h] [rbp-70h]
  wchar_t *v46[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v42 = -2LL;
  try
  {
    v37 = a1;
    LODWORD(v31) = 0;
    hKey = 0LL;
    v36 = (__int64)(a4[1] - *a4) >> 5;
    lpSubKey[0] = (LPCWSTR)&v37;
    lpSubKey[1] = (LPCWSTR)a2;
    *(_QWORD *)&v44 = a3;
    *((_QWORD *)&v44 + 1) = &v36;
    v45 = &v31;
    v38 = *(_OWORD *)lpSubKey;
    v39 = v44;
    v40 = &v31;
    v41 = 1;
    *(_OWORD *)v46 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (const void **)v46);
    v7 = v37;
    if ( *(_QWORD *)(a2 + 8) )
    {
      v8 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
        v7 = v37;
      }
      hKey = 0LL;
      v10 = (const WCHAR *)lpSubKey;
      if ( *((_QWORD *)&v44 + 1) >= 8uLL )
        v10 = lpSubKey[0];
      v11 = RegCreateKeyExW(v7, v10, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
      {
        v12 = (unsigned __int16)v11 | 0x80070000;
        LODWORD(v31) = v12;
      }
      else
      {
        LODWORD(v31) = v11;
      }
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x214,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v41 = 0;
        lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        return v12;
      }
      v7 = hKey;
    }
    else if ( !v37 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v41 = 0;
      lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
      if ( hKey )
        RegCloseKey(hKey);
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v35 = 0LL;
    v15 = (_QWORD *)*a4;
    if ( *a4 == a4[1] )
    {
      std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___(
        (__int64)lpData,
        2uLL);
      for ( i = 0LL; i < 4; i += 2LL )
        *(_WORD *)&lpData[0][i] = 0;
LABEL_42:
      v27 = std::wstring::wstring((__int64)v46, a3);
      if ( *(_QWORD *)(v27 + 24) >= 8uLL )
        v27 = *(_QWORD *)v27;
      v28 = RegSetValueExW(v7, (LPCWSTR)v27, 0, 7u, lpData[0], 2 * ((lpData[1] - lpData[0]) >> 1));
      if ( v28 > 0 )
        v28 = (unsigned __int16)v28 | 0x80070000;
      LODWORD(v31) = v28;
      std::wstring::_Tidy_deallocate((__int64)v46);
      v29 = (unsigned int)v31;
      if ( (int)v31 >= 0 )
      {
        std::vector<wchar_t>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v41 = 0;
        lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x248,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v31);
        std::vector<wchar_t>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v41 = 0;
        lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
        if ( hKey )
          RegCloseKey(hKey);
        result = v29;
      }
    }
    else
    {
      v17 = 1LL;
      while ( v15 != (_QWORD *)a4[1] )
      {
        v17 += v15[2] + 1LL;
        v15 += 4;
      }
      std::vector_wchar_t_std::allocator_wchar_t___::_Resize__lambda_00eee1204e9e38e59af6015522ac0aad___(
        (__int64)lpData,
        v17);
      v18 = (wchar_t *)lpData[0];
      v19 = (lpData[1] - lpData[0]) >> 1;
      v20 = (_QWORD *)*a4;
      v21 = (_QWORD *)a4[1];
      while ( 1 )
      {
        v33 = v19;
        v46[0] = v18;
        if ( v20 == v21 )
          break;
        v22 = (const wchar_t *)std::wstring::c_str(v20);
        v25 = StringCchCopyExW(v24, v23, v22, v46, &v33, samDesired);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x236,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)(unsigned int)v25);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v41 = 0;
          lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
          if ( hKey )
            RegCloseKey(hKey);
          return v26;
        }
        if ( !v33 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x238,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v41 = 0;
          lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
          if ( hKey )
            RegCloseKey(hKey);
          return 2147500037LL;
        }
        v19 = v33 - 1;
        v18 = v46[0] + 1;
        v20 += 4;
      }
      if ( v19 == 1 )
      {
        *v18 = 0;
        goto LABEL_42;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80004005LL);
      std::vector<wchar_t>::_Tidy(lpData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v41 = 0;
      lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
      if ( hKey )
        RegCloseKey(hKey);
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x24C,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                     v13);
    if ( v41 )
    {
      v41 = 0;
      lambda_518a7eb8f29cb58b96699938e3061732_::operator()();
    }
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v33;
  }
  return result;
}
