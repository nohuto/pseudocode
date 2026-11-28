/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x18019B094
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18019B634 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_18019B634.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180150D18 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ @ 0x18018F46C (--R_lambda_48e854f63cea0fdb8954a0cbb190c345_@@QEBA@XZ.c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x18019B6CC (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 *     ?resize@?$vector@_WV?$allocator@_W@std@@@std@@QEAAX_K@Z @ 0x18019CAD0 (-resize@-$vector@_WV-$allocator@_W@std@@@std@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, HKEY a2, __m128i *a3, __int64 *a4)
{
  HKEY v6; // r15
  const WCHAR *v7; // rdx
  LSTATUS v8; // eax
  unsigned int v9; // edi
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // rcx
  const BYTE *v13; // rdi
  BYTE *v14; // rsi
  __int64 v15; // rdx
  wchar_t *v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // r13
  const wchar_t *v20; // r8
  int v21; // eax
  unsigned int v22; // r12d
  DWORD v23; // esi
  const WCHAR *v24; // rax
  int v25; // eax
  unsigned int v26; // edi
  REGSAM samDesired; // [rsp+28h] [rbp-130h]
  HKEY hKey; // [rsp+50h] [rbp-108h] BYREF
  char *v29; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+78h] [rbp-E0h]
  int v33; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v34[6]; // [rsp+88h] [rbp-D0h] BYREF
  char v35; // [rsp+B8h] [rbp-A0h]
  __m128i *v36; // [rsp+C0h] [rbp-98h]
  wchar_t *v37[2]; // [rsp+D0h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    v36 = a3;
    v34[0] = a1;
    LODWORD(v29) = 0;
    hKey = 0LL;
    v33 = (a4[1] - *a4) >> 5;
    v34[1] = (HKEY)v34;
    v34[2] = a2;
    v34[3] = (HKEY)a3;
    v34[4] = (HKEY)&v33;
    v34[5] = (HKEY)&v29;
    v35 = 1;
    *(_OWORD *)v37 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__m128i *)v37, (__int64)a3, (__int64)a4);
    v6 = v34[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      hKey = 0LL;
      v7 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v7 = lpSubKey[0];
      v8 = RegCreateKeyExW(v34[0], v7, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v9 = v8;
      if ( v8 > 0 )
        v9 = (unsigned __int16)v8 | 0x80070000;
      LODWORD(v29) = v9;
      if ( (v9 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x214,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v9);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v35 = 0;
        _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v9;
      }
      v6 = hKey;
    }
    else if ( !v34[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v35 = 0;
      _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v32 = 0LL;
    v12 = *a4;
    if ( *a4 == a4[1] )
    {
      std::vector<wchar_t>::resize(lpData, 2LL);
      v13 = lpData[0];
      *(_DWORD *)lpData[0] = 0;
      v14 = lpData[1];
    }
    else
    {
      v15 = 1LL;
      do
      {
        v15 += *(_QWORD *)(v12 + 16) + 1LL;
        v12 += 32LL;
      }
      while ( v12 != a4[1] );
      std::vector<wchar_t>::resize(lpData, v15);
      v13 = lpData[0];
      v16 = (wchar_t *)lpData[0];
      v14 = lpData[1];
      v17 = (lpData[1] - lpData[0]) >> 1;
      v18 = *a4;
      v19 = a4[1];
      while ( 1 )
      {
        v30 = v17;
        v37[0] = v16;
        if ( v18 == v19 )
          break;
        v20 = (const wchar_t *)v18;
        if ( *(_QWORD *)(v18 + 24) >= 8uLL )
          v20 = *(const wchar_t **)v18;
        v21 = StringCchCopyExW(v16, v17, v20, v37, &v30, samDesired);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x236,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)(unsigned int)v21);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          std::wstring::_Tidy_deallocate((char **)lpSubKey);
          v35 = 0;
          _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v22;
        }
        if ( !v30 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x238,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          std::wstring::_Tidy_deallocate((char **)lpSubKey);
          v35 = 0;
          _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 2147500037LL;
        }
        v17 = v30 - 1;
        v16 = v37[0] + 1;
        v18 += 32LL;
      }
      if ( v17 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)0x80004005LL);
        std::vector<wchar_t>::_Tidy((__int64)lpData);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v35 = 0;
        _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 2147500037LL;
      }
      *v16 = 0;
    }
    v23 = 2 * ((v14 - v13) >> 1);
    v24 = (const WCHAR *)std::wstring::wstring(v37, v36);
    if ( *((_QWORD *)v24 + 3) >= 8uLL )
      v24 = *(const WCHAR **)v24;
    v25 = RegSetValueExW(v6, v24, 0, 7u, v13, v23);
    if ( v25 > 0 )
      v25 = (unsigned __int16)v25 | 0x80070000;
    LODWORD(v29) = v25;
    std::wstring::_Tidy_deallocate((char **)v37);
    v26 = (unsigned int)v29;
    if ( (int)v29 >= 0 )
    {
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v35 = 0;
      _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)(unsigned int)v29);
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v35 = 0;
      _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v26;
    }
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x24C,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                     v10);
    if ( v35 )
    {
      v35 = 0;
      _lambda_48e854f63cea0fdb8954a0cbb190c345_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return (unsigned int)v30;
  }
  return result;
}
