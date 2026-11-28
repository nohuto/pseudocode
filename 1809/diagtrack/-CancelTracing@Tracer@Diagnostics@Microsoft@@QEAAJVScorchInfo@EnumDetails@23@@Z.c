/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338
 * Callers:
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180189600 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     wil::details::ScopeExitFn__lambda_71e10358009fd9e4ca7555dd97041d81___::_ScopeExitFn__lambda_71e10358009fd9e4ca7555dd97041d81___ @ 0x180192164 (wil--details--ScopeExitFn__lambda_71e10358009fd9e4ca7555dd97041d81___--_ScopeExitFn__lambda_71e1.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019221C (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x180194548 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D88 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180111B58 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x180184864 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801937FC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  unsigned int v7; // esi
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // eax
  const char *v11; // r9
  char v12; // al
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  const WCHAR *v16; // rdx
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 *MutableAutologgerRegistryKeyPath; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int128 i; // rdi
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  __int64 *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  WCHAR *j; // rsi
  const WCHAR *v33; // rdx
  signed int v34; // eax
  unsigned __int64 v35; // r9
  const WCHAR *v36; // rdx
  const WCHAR *v37; // rax
  LPCGUID v38; // r8
  LPCGUID v39; // r9
  char *v40[2]; // [rsp+40h] [rbp-15E8h] BYREF
  __m128i v41; // [rsp+50h] [rbp-15D8h] BYREF
  BSTR bstrString[2]; // [rsp+60h] [rbp-15C8h] BYREF
  __m128i v43; // [rsp+70h] [rbp-15B8h] BYREF
  __int128 v44; // [rsp+80h] [rbp-15A8h] BYREF
  __int64 v45; // [rsp+90h] [rbp-1598h]
  __int128 v46; // [rsp+98h] [rbp-1590h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-1580h]
  __int64 v48; // [rsp+B0h] [rbp-1578h]
  _BYTE v49[1080]; // [rsp+C0h] [rbp-1568h] BYREF
  char v50; // [rsp+4F8h] [rbp-1130h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+500h] [rbp-1128h] BYREF
  __int64 (__fastcall **v52)(); // [rsp+1580h] [rbp-A8h] BYREF
  __m128i v53; // [rsp+1588h] [rbp-A0h]
  _BYTE v54[16]; // [rsp+15A0h] [rbp-88h] BYREF
  _BYTE v55[8]; // [rsp+15B0h] [rbp-78h] BYREF
  __int64 (__fastcall ***v56)(); // [rsp+15B8h] [rbp-70h]
  char **v57; // [rsp+15C0h] [rbp-68h]
  __int64 v58; // [rsp+15C8h] [rbp-60h]
  _BYTE pData[32]; // [rsp+15D0h] [rbp-58h] BYREF
  _BYTE v60[16]; // [rsp+15F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1628h] [rbp+0h]

  v48 = -2LL;
  *(_QWORD *)&v44 = a1;
  BYTE8(v44) = 1;
  bstrString[0] = (BSTR)L"ErrorCode";
  bstrString[1] = (BSTR)9;
  v41 = *(__m128i *)bstrString;
  bstrString[0] = (BSTR)L"Tracer_FailedToStopTrace_0";
  bstrString[1] = (BSTR)26;
  try
  {
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v49, (__int128 *)bstrString, &v41, a4, 0, 0);
    v50 = 1;
    v6 = Microsoft::Diagnostics::Tracer::InitializeWpr((Microsoft::Diagnostics::Tracer *)a1);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x226,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v49);
      *(_BYTE *)a1 = 0;
      return v7;
    }
    if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                         (Microsoft::Diagnostics::Tracer *)a1,
                         0) != -984076288 )
    {
      v40[0] = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, char **))(a1 + 80))(
             *(_QWORD *)(a1 + 80),
             &GUID_0b626b7d_c028_411a_84b2_1fe7ee6ef9a0,
             v40) < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x231,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x80004005LL);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v40);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v49);
        *(_BYTE *)a1 = 0;
        return 2147500037LL;
      }
      v10 = (*(__int64 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v40[0] + 64LL))(v40[0], *(_QWORD *)(a1 + 96));
      v11 = (const char *)v10;
      if ( (int)(v10 + 0x80000000) < 0 || (v12 = 0, (_DWORD)v11 == -2147024894) )
        v12 = 1;
      if ( !v12 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          564LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          v11);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(
              *(_QWORD *)(a1 + 80),
              *(_QWORD *)(a1 + 96));
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          567LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
      bstrString[0] = 0LL;
      v14 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**(_QWORD **)(a1 + 80) + 144LL))(
              *(_QWORD *)(a1 + 80),
              bstrString);
      if ( v14 >= 0 )
      {
        v43 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
        v41.m128i_i64[0] = (__int64)bstrString[0];
        v15 = -1LL;
        do
          ++v15;
        while ( bstrString[0][v15] );
        v41.m128i_i64[1] = v15;
        v14 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v43.m128i_i8);
      }
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          576LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v14);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v40);
    }
    if ( !a2 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        v16 = (const WCHAR *)(a1 + 8);
        if ( *(_QWORD *)(a1 + 32) >= 8uLL )
          v16 = *(const WCHAR **)v16;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v16);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6B39, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      bstrString[0] = 0LL;
      v43 = *(__m128i *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v43, (HKEY *)bstrString, 0xF003Fu) >= 0 )
      {
        v19 = a1 + 8;
        if ( *(_QWORD *)(a1 + 32) >= 8uLL )
          v19 = *(_QWORD *)(a1 + 8);
        v20 = *(_QWORD *)(a1 + 24);
        v41.m128i_i64[0] = v19;
        v41.m128i_i64[1] = v20;
        v43 = v41;
        Microsoft::Diagnostics::Utils::Registry::DeleteTree((HKEY)bstrString[0], &v43, 1);
      }
      v46 = 0LL;
      v47 = 0LL;
      v40[0] = (char *)&v52;
      v41.m128i_i64[0] = a1;
      v41.m128i_i64[1] = (__int64)&v46;
      v52 = off_18026CC68;
      v53 = v41;
      v56 = &v52;
      MutableAutologgerRegistryKeyPath = (__int64 *)Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath((__int64)pData);
      v22 = (__int64)MutableAutologgerRegistryKeyPath;
      if ( (unsigned __int64)MutableAutologgerRegistryKeyPath[3] >= 8 )
        v22 = *MutableAutologgerRegistryKeyPath;
      v23 = MutableAutologgerRegistryKeyPath[2];
      v41.m128i_i64[0] = v22;
      v41.m128i_i64[1] = v23;
      v43 = v41;
      v24 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v43, (__int64)&v52, 0, 0xF003Fu);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          615LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v24);
      std::wstring::_Tidy_deallocate((__int64)pData);
      for ( i = v46; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
      {
        v26 = i;
        if ( *(_QWORD *)(i + 24) >= 8uLL )
          v26 = *(_QWORD *)i;
        v27 = *(_QWORD *)(i + 16);
        v41.m128i_i64[0] = v26;
        v41.m128i_i64[1] = v27;
        v43 = v41;
        v28 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v43, 1);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            620LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v28);
      }
      v44 = 0LL;
      v45 = 0LL;
      v29 = (__int64 *)(a1 + 8);
      v30 = a1 + 8;
      if ( *(_QWORD *)(a1 + 32) >= 8uLL )
        v30 = *v29;
      v31 = *(_QWORD *)(a1 + 24);
      v41.m128i_i64[0] = v30;
      v41.m128i_i64[1] = v31;
      v43 = v41;
      if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName((__int128 *)v43.m128i_i8, (__int64)&v44) >= 0 )
      {
        for ( j = (WCHAR *)v44; j != *((WCHAR **)&v44 + 1); j += 16 )
        {
          memset_0(&Properties, 0, 0x1078uLL);
          Properties.Wnode.BufferSize = 4216;
          Properties.Wnode.Flags = 0x20000;
          Properties.LoggerNameOffset = 120;
          Properties.LogFileNameOffset = 2168;
          v33 = j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v33 = *(const WCHAR **)j;
          v34 = ControlTraceW(0LL, v33, &Properties, 1u);
          v35 = (unsigned int)v34;
          if ( v34 > 0 )
            v35 = (unsigned __int16)v34 | 0x80070000;
          LODWORD(v40[0]) = v35;
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
          {
            v36 = (const WCHAR *)(a1 + 8);
            if ( *(_QWORD *)(a1 + 32) >= 8uLL )
              v36 = (const WCHAR *)*v29;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v36);
            v37 = (const WCHAR *)std::wstring::c_str(j);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v37);
            v57 = v40;
            v58 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6B6E, v38, v39, 5u, (EVENT_DATA_DESCRIPTOR *)&v52);
            v35 = LODWORD(v40[0]);
          }
          if ( (v35 & 0x80000000) != 0LL )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              644LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)v35);
        }
      }
      std::vector<std::wstring>::_Tidy((__int64 *)&v44);
      std::vector<std::wstring>::_Tidy((__int64 *)&v46);
      if ( bstrString[0] )
        RegCloseKey((HKEY)bstrString[0]);
    }
    v50 = 0;
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v49);
    *(_BYTE *)a1 = 0;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v8);
  }
  return result;
}
