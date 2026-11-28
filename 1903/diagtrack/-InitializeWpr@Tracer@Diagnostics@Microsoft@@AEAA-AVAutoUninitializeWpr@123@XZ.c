/*
 * XREFs of ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1801991B4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18019995C (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180199A48 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019AA50 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019BD60 (-SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019BE38 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019C760 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012B94 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800356EC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddPartCField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CE58 (--$AddPartCField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006CE98 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801412F0 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141584 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z @ 0x180198A20 (--0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z.c)
 *     _lambda_af8940015afdcc4e140817595549ff98_::operator() @ 0x180199028 (_lambda_af8940015afdcc4e140817595549ff98_--operator().c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019CB8C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *__fastcall Microsoft::Diagnostics::Tracer::InitializeWpr(
        __int64 a1,
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *a2)
{
  __int64 v4; // r9
  int v5; // eax
  const GUID *v6; // r8
  const GUID *v7; // r9
  _DWORD *v8; // rax
  int v9; // eax
  const void *v10; // rdx
  const WCHAR *v11; // r8
  const char *v12; // r9
  const GUID *v13; // r8
  const GUID *v14; // r9
  _DWORD *v15; // rax
  int v16; // eax
  int v17; // eax
  char v18; // al
  int *v19; // rcx
  _DWORD *v20; // rax
  int v21; // eax
  int v22; // eax
  void *v23; // rdx
  _DWORD *v24; // rax
  int v25; // eax
  int v26; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  int pDataa; // [rsp+30h] [rbp-D8h]
  bool v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  BSTR bstrString_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-88h]
  void *Src[4]; // [rsp+88h] [rbp-80h] BYREF
  int v40[246]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v41[3]; // [rsp+480h] [rbp+378h] BYREF
  _BYTE v42[1280]; // [rsp+4B8h] [rbp+3B0h] BYREF
  char v43; // [rsp+9B8h] [rbp+8B0h]
  int v44[260]; // [rsp+9C8h] [rbp+8C0h] BYREF
  __m128i v45[2]; // [rsp+DD8h] [rbp+CD0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E30h] [rbp+D28h]

  v38 = -2LL;
  bstrString_8[0] = (BSTR)a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v36,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( *(_DWORD *)(a1 + 92) )
  {
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
      a2,
      (struct Microsoft::Diagnostics::Tracer *)a1);
    if ( (_BYTE)v37 )
    {
      v5 = _Mtx_unlock(v36);
      if ( v5 )
        std::_Throw_C_error(v5);
    }
    return a2;
  }
  bstrString_8[0] = (BSTR)L"ErrorCode";
  bstrString_8[1] = (BSTR)9;
  v45[0] = *(__m128i *)bstrString_8;
  bstrString_8[0] = (BSTR)L"Tracer_FailedToInitializeTracer_0";
  bstrString_8[1] = (BSTR)33;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
    (__int64)v42,
    (__int128 *)bstrString_8,
    (const void **)v45,
    v4,
    0,
    0);
  v43 = 1;
  v35 = a1;
  if ( (unsigned int)lambda_af8940015afdcc4e140817595549ff98_::operator()(&v35) == -984087039 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DEF98, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
    bstrString_8[0] = (BSTR)L"Tracer_DuplicateWprInstance";
    bstrString_8[1] = (BSTR)27;
    v45[0] = *(__m128i *)bstrString_8;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v44,
      (unsigned int)v45,
      0x1000000,
      0,
      cData,
      pData,
      0);
    v45[0] = 0LL;
    v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v33,
           (__int64)v45);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
           *v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v9);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
    bstrString_8[0] = (BSTR)L"MicrosoftWindowsPerformanceRecorderControlSingletonEvent_";
    bstrString_8[1] = (BSTR)57;
    std::wstring::wstring((__int64)Src, (const void **)bstrString_8);
    v10 = (const void *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v10 = *(const void **)(a1 + 96);
    std::wstring::append(Src, v10, *(_QWORD *)(a1 + 112));
    v32 = 0;
    bstrString_8[0] = 0LL;
    v11 = (const WCHAR *)Src;
    if ( Src[3] >= (void *)8 )
      v11 = (const WCHAR *)Src[0];
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (void **)bstrString_8,
            1,
            v11,
            0LL,
            &v32) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x152F,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        v12);
      __debugbreak();
    }
    v45[0].m128i_i64[0] = (__int64)L"Tracer_RetryWprInitialize";
    v45[0].m128i_i64[1] = 25LL;
    LOBYTE(pDataa) = 0;
    LOBYTE(cDataa) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v40,
      (unsigned int)v45,
      0x1000000,
      0,
      cDataa,
      pDataa,
      0);
    if ( v32 )
    {
      v18 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(bstrString_8[0], 0x3A98u);
      v45[0].m128i_i64[1] = 4LL;
      v19 = v40;
      v45[0].m128i_i64[0] = (__int64)L"Path";
      if ( !v18 )
      {
LABEL_37:
        v33 = 2;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<unsigned long>((__int64)v19, v45, (__int64)&v33);
        v45[0] = 0LL;
        v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v33,
                (__int64)v45);
        v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
                *v24);
        if ( v25 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            201LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v25);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          202LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)0x5B4);
        goto LABEL_40;
      }
      v33 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v40, v41, v45, (__int64)&v33);
      v45[0] = 0LL;
      v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v33,
              (__int64)v45);
      v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
              *v20);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          178LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v21);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)bstrString_8,
        0LL);
      if ( (int)lambda_af8940015afdcc4e140817595549ff98_::operator()(&v35) < 0 )
      {
        Sleep(0x1388u);
        v22 = lambda_af8940015afdcc4e140817595549ff98_::operator()(&v35);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            194LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v22);
      }
    }
    else
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DEF55, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)v45);
      v33 = 0;
      v45[0].m128i_i64[0] = (__int64)L"Path";
      v45[0].m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v40, v41, v45, (__int64)&v33);
      v45[0] = 0LL;
      v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v33,
              (__int64)v45);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v40,
              *v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          160LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v16);
      v17 = lambda_af8940015afdcc4e140817595549ff98_::operator()(&v35);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          166LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v17);
        __debugbreak();
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v40);
    if ( bstrString_8[0] )
      wil::details::CloseHandle((wil::details *)bstrString_8[0], v23);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( !*(_QWORD *)(a1 + 168) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      211LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)0x80070057LL);
    goto LABEL_37;
  }
LABEL_40:
  if ( !*(_QWORD *)(a1 + 176) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      212LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)(a1 + 128), 1);
    wil::make_bstr(bstrString_8);
    (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)(a1 + 168) + 152LL))(*(_QWORD *)(a1 + 168), bstrString_8[0]);
    if ( bstrString_8[0] )
      SysFreeString(bstrString_8[0]);
  }
  v43 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
    a2,
    (struct Microsoft::Diagnostics::Tracer *)a1);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v42);
  if ( (_BYTE)v37 )
  {
    v26 = _Mtx_unlock(v36);
    if ( v26 )
      std::_Throw_C_error(v26);
  }
  return a2;
}
