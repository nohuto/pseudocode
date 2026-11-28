/*
 * XREFs of ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x18028B2B0
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180289E60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ @ 0x180289B98 (--R_lambda_684922dbbe512c9a87766284bbda2965_@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetValueRaw(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        HKEY a4,
        int a5,
        DWORD dwOptions)
{
  HKEY v9; // rdi
  HKEY v10; // rsi
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rsi
  const BYTE *v17; // r14
  DWORD v18; // r15d
  const WCHAR *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  char *v22; // [rsp+50h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  DWORD dwType; // [rsp+60h] [rbp-C8h] BYREF
  HKEY v25[7]; // [rsp+68h] [rbp-C0h] BYREF
  char v26; // [rsp+A0h] [rbp-88h]
  __m128i v27[2]; // [rsp+B0h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    dwType = 7;
    v25[0] = HKEY_LOCAL_MACHINE;
    LODWORD(v22) = 0;
    hKey = 0LL;
    v25[1] = (HKEY)v25;
    v25[2] = (HKEY)&dwType;
    v25[3] = (HKEY)a2;
    v25[4] = (HKEY)a3;
    v25[5] = a4;
    v25[6] = (HKEY)&v22;
    v26 = 1;
    v27[0] = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v27, (__int64)a3, (__int64)a4);
    v9 = v25[0];
    if ( a2->m128i_i64[1] )
    {
      v10 = hKey;
      if ( hKey )
      {
        v27[0].m128i_i8[0] = 0;
        v27[0].m128i_i32[1] = GetLastError();
        RegCloseKey(v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v27);
        v9 = v25[0];
      }
      hKey = 0LL;
      v11 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v11 = lpSubKey[0];
      v12 = RegCreateKeyExW(v9, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v22) = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5FB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v26 = 0;
        _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v13;
      }
      v9 = hKey;
    }
    else if ( !v25[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x601,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v26 = 0;
      _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v16 = *(_QWORD *)a4;
    v17 = (const BYTE *)*((_QWORD *)a4 + 1);
    v18 = dwType;
    v19 = (const WCHAR *)std::wstring::wstring(v27, a3);
    if ( *((_QWORD *)v19 + 3) >= 8uLL )
      v19 = *(const WCHAR **)v19;
    v20 = RegSetValueExW(v9, v19, 0, v18, v17, v16);
    if ( v20 > 0 )
      v20 = (unsigned __int16)v20 | 0x80070000;
    LODWORD(v22) = v20;
    std::wstring::_Tidy_deallocate((char **)v27);
    v21 = (unsigned int)v22;
    if ( (int)v22 >= 0 )
    {
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v26 = 0;
      _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x60C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)(unsigned int)v22);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v26 = 0;
      _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v21;
    }
  }
  catch ( ... )
  {
    v27[0].m128i_i32[0] = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            (void *)0x610,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                            v14);
    if ( v26 )
    {
      v26 = 0;
      _lambda_684922dbbe512c9a87766284bbda2965_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v27[0].m128i_u32[0];
  }
  return result;
}
