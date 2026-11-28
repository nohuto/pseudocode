/*
 * XREFs of ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18028AF70
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180289E60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A09E0 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??R_lambda_30180538f6209b4bcf7ffb54de90b800_@@QEBA@XZ @ 0x180289AB4 (--R_lambda_30180538f6209b4bcf7ffb54de90b800_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetExpandString(
        __int64 a1,
        HKEY a2,
        __m128i *a3,
        __int64 *a4,
        DWORD dwOptions)
{
  __int64 v8; // r8
  HKEY v9; // rdi
  HKEY v10; // rsi
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  DWORD v16; // esi
  const WCHAR *v17; // rax
  const WCHAR *v18; // rdx
  int v19; // eax
  unsigned int v20; // edi
  char *v21; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v24[6]; // [rsp+70h] [rbp-98h] BYREF
  char v25; // [rsp+A0h] [rbp-68h]
  LPCWSTR lpSubKey[4]; // [rsp+A8h] [rbp-60h] BYREF
  char *v27[4]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v24[0] = HKEY_LOCAL_MACHINE;
    LODWORD(v21) = 0;
    hKey = 0LL;
    v24[1] = (HKEY)v24;
    v24[2] = a2;
    v24[3] = (HKEY)a3;
    v24[4] = (HKEY)a4;
    v24[5] = (HKEY)&v21;
    v25 = 1;
    *(_OWORD *)lpData = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, (__m128i *)lpData, (__int64)a3, (__int64)a4);
    v9 = v24[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      v10 = hKey;
      if ( hKey )
      {
        LOBYTE(lpData[0]) = 0;
        HIDWORD(lpData[0]) = GetLastError();
        RegCloseKey(v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)lpData);
        v9 = v24[0];
      }
      hKey = 0LL;
      v11 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v11 = lpSubKey[0];
      v12 = RegCreateKeyExW(v9, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v21) = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v25 = 0;
        _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v13;
      }
      v9 = hKey;
    }
    else if ( !v24[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x312,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v25 = 0;
      _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    gslp::container_to_bytes<std::wstring_view>((__int64 *)lpData, a4, v8);
    v16 = (DWORD)lpData[0];
    v17 = (const WCHAR *)std::wstring::wstring(v27, a3);
    v18 = v17;
    if ( *((_QWORD *)v17 + 3) >= 8uLL )
      v18 = *(const WCHAR **)v17;
    v19 = RegSetValueExW(v9, v18, 0, 2u, lpData[1], v16);
    if ( v19 > 0 )
      v19 = (unsigned __int16)v19 | 0x80070000;
    LODWORD(v21) = v19;
    std::wstring::_Tidy_deallocate(v27);
    v20 = (unsigned int)v21;
    if ( (int)v21 >= 0 )
    {
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v25 = 0;
      _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x31D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v25 = 0;
      _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v20;
    }
  }
  catch ( ... )
  {
    LODWORD(lpData[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x321,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v14);
    if ( v25 )
    {
      v25 = 0;
      _lambda_30180538f6209b4bcf7ffb54de90b800_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return LODWORD(lpData[0]);
  }
  return result;
}
