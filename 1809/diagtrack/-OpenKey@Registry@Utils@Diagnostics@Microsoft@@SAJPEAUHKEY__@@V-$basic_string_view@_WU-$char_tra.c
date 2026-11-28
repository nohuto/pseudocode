/*
 * XREFs of ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1801039A0 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801040A0 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801124A8 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x18018B024 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY hKey, __m128i *a2, HKEY *a3, REGSAM a4)
{
  HKEY v8; // rsi
  DWORD LastError; // ebx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // eax
  const char *v12; // r9
  __int32 v13; // ecx
  __int64 v14; // rax
  const WCHAR *v15; // rdx
  int v16; // r10d
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  __int32 v22; // ecx
  __int64 v23; // rax
  const WCHAR *v24; // rdx
  int v25; // r10d
  LPCGUID v26; // r8
  LPCGUID v27; // r9
  int v28; // [rsp+30h] [rbp-108h] BYREF
  unsigned int v29; // [rsp+34h] [rbp-104h] BYREF
  char *v30[3]; // [rsp+38h] [rbp-100h] BYREF
  __m128i v31; // [rsp+50h] [rbp-E8h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+60h] [rbp-D8h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-C0h]
  _BYTE pData[32]; // [rsp+80h] [rbp-B8h] BYREF
  int *v35; // [rsp+A0h] [rbp-98h]
  int v36; // [rsp+A8h] [rbp-90h]
  int v37; // [rsp+ACh] [rbp-8Ch]
  int *v38; // [rsp+B0h] [rbp-88h]
  int v39; // [rsp+B8h] [rbp-80h]
  int v40; // [rsp+BCh] [rbp-7Ch]
  __int64 v41; // [rsp+C0h] [rbp-78h]
  int v42; // [rsp+C8h] [rbp-70h] BYREF
  int v43; // [rsp+CCh] [rbp-6Ch]
  _BYTE v44[16]; // [rsp+D0h] [rbp-68h] BYREF
  char **v45; // [rsp+E0h] [rbp-58h]
  int v46; // [rsp+E8h] [rbp-50h]
  int v47; // [rsp+ECh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v30[1] = (char *)-2LL;
  try
  {
    v31 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)lpSubKey, &v31);
    v8 = *a3;
    if ( *a3 )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
    }
    *a3 = 0LL;
    v10 = (const WCHAR *)lpSubKey;
    if ( v33 >= 8 )
      v10 = lpSubKey[0];
    v11 = RegOpenKeyExW(hKey, v10, 0, a4, a3);
    v12 = (const char *)v11;
    LODWORD(v30[0]) = v11;
    if ( v11 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
      {
        v28 = (int)hKey;
        v35 = &v28;
        v36 = 4;
        v37 = 0;
        v13 = a2->m128i_i32[2];
        v14 = a2->m128i_i64[0];
        v38 = &v42;
        v39 = 2;
        v40 = 0;
        v41 = v14;
        v42 = 2 * v13;
        v43 = 0;
        v15 = (const WCHAR *)lpSubKey;
        if ( v33 >= 8 )
          v15 = lpSubKey[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v15);
        v45 = v30;
        v46 = v16;
        v47 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB1AA, v17, v18, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v12 = (const char *)LODWORD(v30[0]);
      }
      if ( (_DWORD)v12 )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                149LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                v12);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        return v19;
      }
    }
    else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v28 = (int)hKey;
      v35 = &v28;
      v36 = 4;
      v37 = 0;
      v22 = a2->m128i_i32[2];
      v23 = a2->m128i_i64[0];
      v38 = &v42;
      v39 = 2;
      v40 = 0;
      v41 = v23;
      v42 = 2 * v22;
      v43 = 0;
      v24 = (const WCHAR *)lpSubKey;
      if ( v33 >= 8 )
        v24 = lpSubKey[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v24);
      v29 = (unsigned int)*a3;
      v45 = (char **)&v29;
      v46 = v25;
      v47 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB1F9, v26, v27, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
                           v20);
  }
  return result;
}
