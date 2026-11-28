/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1800DEF30
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF370 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18017C574 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017EBD4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180289E60 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ @ 0x1800DF278 (--R_lambda_aa34a4cbaa2001dae619bdcb14d6a587_@@QEBA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180143380 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rdi
  HKEY v9; // rsi
  const WCHAR *v10; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rsi
  const BYTE *v16; // r14
  const WCHAR *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v22; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v23[5]; // [rsp+68h] [rbp-A0h] BYREF
  char v24; // [rsp+90h] [rbp-78h]
  __m128i v25[2]; // [rsp+A0h] [rbp-68h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v22 = HKEY_LOCAL_MACHINE;
    LODWORD(v20) = 0;
    hKey = 0LL;
    v23[0] = &v22;
    v23[1] = a2;
    v23[2] = a3;
    v23[3] = a4;
    v23[4] = &v20;
    v24 = 1;
    v25[0] = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v25, (__int64)a3, (__int64)a4);
    v8 = v22;
    if ( a2->m128i_i64[1] )
    {
      v9 = hKey;
      if ( hKey )
      {
        v25[0].m128i_i8[0] = 0;
        v25[0].m128i_i32[1] = GetLastError();
        RegCloseKey(v9);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v25);
        v8 = v22;
      }
      hKey = 0LL;
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v10 = lpSubKey[0];
      v11 = RegCreateKeyExW(v8, v10, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v20) = v12;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x560,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate((char **)lpSubKey);
        v24 = 0;
        _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(v23);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v12;
      }
      v8 = hKey;
    }
    else if ( !v22 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x566,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v24 = 0;
      _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(v23);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v15 = *a4;
    v16 = (const BYTE *)a4[1];
    v17 = (const WCHAR *)std::wstring::wstring(v25, a3);
    if ( *((_QWORD *)v17 + 3) >= 8uLL )
      v17 = *(const WCHAR **)v17;
    v18 = RegSetValueExW(v8, v17, 0, 3u, v16, v15);
    if ( v18 > 0 )
      v18 = (unsigned __int16)v18 | 0x80070000;
    LODWORD(v20) = v18;
    std::wstring::_Tidy_deallocate((char **)v25);
    v19 = (unsigned int)v20;
    if ( (int)v20 >= 0 )
    {
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v24 = 0;
      _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(v23);
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      v24 = 0;
      _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(v23);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v19;
    }
  }
  catch ( ... )
  {
    v25[0].m128i_i32[0] = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            (void *)0x56F,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                            v13);
    if ( v24 )
    {
      v24 = 0;
      _lambda_aa34a4cbaa2001dae619bdcb14d6a587_::operator()(v23);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v25[0].m128i_u32[0];
  }
  return result;
}
