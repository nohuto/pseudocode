/*
 * XREFs of ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AC4A4
 * Callers:
 *     _lambda_3e7ab08dba6a6c0bd039f2d1b4913b05_::operator() @ 0x1800254F0 (_lambda_3e7ab08dba6a6c0bd039f2d1b4913b05_--operator().c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8098 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$bitset@$01@std@@QEAA@_K@Z @ 0x1800254E0 (--0-$bitset@$01@std@@QEAA@_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x180043580 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18007440C (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D2D0 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AD5C4 (-ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x1801AEC58 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessSingleETLFile(__int64 a1, __int64 a2)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // r8
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // edx
  __int64 v9; // rax
  WCHAR *v10; // rax
  TRACEHANDLE v11; // rax
  TRACEHANDLE v12; // rbx
  const GUID *v13; // r9
  signed int LastError; // eax
  const GUID *v15; // r8
  _DWORD *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // eax
  const WCHAR *v20; // rcx
  const char *v21; // r9
  unsigned int v22; // edi
  const char *v23; // r9
  __int64 result; // rax
  _WORD *v25; // rax
  __m128i v26; // xmm1
  __int64 v27; // rdx
  LPCWSTR *v28; // rax
  __int64 **v29; // rax
  __int64 v30; // rax
  signed int v31; // eax
  const GUID *v32; // r8
  const GUID *v33; // r9
  const WCHAR *v34; // rcx
  const char *v35; // r9
  __int64 last_of; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 i; // rdx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 j; // rdx
  __int64 v46; // rcx
  int *v47; // rax
  __int64 v48; // r8
  const char *v49; // r9
  int v50; // eax
  __m128i v51; // xmm1
  const WCHAR *v52; // rdx
  const WCHAR *v53; // rcx
  const char *v54; // r9
  const WCHAR *v55; // rcx
  const char *v56; // r9
  __m128i v57; // [rsp+40h] [rbp-9C8h] BYREF
  int v58; // [rsp+50h] [rbp-9B8h] BYREF
  signed int v59; // [rsp+54h] [rbp-9B4h] BYREF
  __m128i v60; // [rsp+60h] [rbp-9A8h] BYREF
  TRACEHANDLE TraceHandle[2]; // [rsp+70h] [rbp-998h] BYREF
  __m128i v62; // [rsp+80h] [rbp-988h] BYREF
  ULONG64 HandleArray[2]; // [rsp+90h] [rbp-978h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-968h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+260h] [rbp-7A8h] BYREF
  __m128i si128; // [rsp+270h] [rbp-798h]
  LPCWSTR lpNewFileName[2]; // [rsp+280h] [rbp-788h] BYREF
  __m128i v68; // [rsp+290h] [rbp-778h]
  __int64 *v69[2]; // [rsp+2A0h] [rbp-768h] BYREF
  __int64 v70; // [rsp+2B0h] [rbp-758h]
  unsigned __int64 v71; // [rsp+2B8h] [rbp-750h]
  _BYTE v72[784]; // [rsp+2C0h] [rbp-748h] BYREF
  __m128i v73[4]; // [rsp+5D0h] [rbp-438h] BYREF
  _BYTE v74[784]; // [rsp+610h] [rbp-3F8h] BYREF
  _BYTE v75[64]; // [rsp+920h] [rbp-E8h] BYREF
  __m128i pData; // [rsp+960h] [rbp-A8h] BYREF
  int *v77; // [rsp+980h] [rbp-88h]
  __int64 v78; // [rsp+988h] [rbp-80h]
  _BYTE FileInformation[28]; // [rsp+990h] [rbp-78h] BYREF
  unsigned int v80; // [rsp+9ACh] [rbp-5Ch]
  _DWORD *v81; // [rsp+9B0h] [rbp-58h]
  __int64 v82; // [rsp+9B8h] [rbp-50h]
  __int64 v83; // [rsp+9C0h] [rbp-48h]
  _DWORD v84[2]; // [rsp+9C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A08h] [rbp+0h]

  HandleArray[1] = -2LL;
  v4 = *(__m128i *)a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpFileName[0]) = 0;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)lpFileName, (const void *)v4.m128i_i64[0], v5);
    v57 = *(__m128i *)&off_180268160;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v57) )
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      {
        v8 = *(_DWORD *)(a2 + 8);
        v9 = *(_QWORD *)a2;
        v81 = v84;
        v82 = 2LL;
        v83 = v9;
        v84[0] = 2 * v8;
        v84[1] = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802B8236,
          v6,
          v7,
          4u,
          (EVENT_DATA_DESCRIPTOR *)FileInformation);
      }
LABEL_64:
      v57 = *(__m128i *)&off_180268140;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v57) )
      {
        v51 = *(__m128i *)a2;
        v68 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(lpNewFileName[0]) = 0;
        std::wstring::assign((char *)lpNewFileName, (const void *)v51.m128i_i64[0], _mm_srli_si128(v51, 8).m128i_u64[0]);
        v57.m128i_i64[0] = (__int64)L".backup.etl";
        v57.m128i_i64[1] = 11LL;
        pData = v57;
        v57.m128i_i64[0] = (__int64)L".etl";
        v57.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::Utils::String::ReplaceAll(lpNewFileName, (__int128 *)v57.m128i_i8, &pData, 1);
        v52 = (const WCHAR *)lpNewFileName;
        if ( v68.m128i_i64[1] >= 8uLL )
          v52 = lpNewFileName[0];
        v53 = (const WCHAR *)lpFileName;
        if ( si128.m128i_i64[1] >= 8uLL )
          v53 = lpFileName[0];
        if ( !MoveFileExW(v53, v52, 1u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x6F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v54);
        std::wstring::~wstring((__int64)lpNewFileName);
      }
      else
      {
        v55 = (const WCHAR *)lpFileName;
        if ( si128.m128i_i64[1] >= 8uLL )
          v55 = lpFileName[0];
        if ( !DeleteFileW(v55) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x6FC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v56);
      }
      std::wstring::~wstring((__int64)lpFileName);
      return 0LL;
    }
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180344980, 5, 0, 0LL, 0LL);
    memset_0(&Logfile, 0, sizeof(Logfile));
    v10 = (WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (WCHAR *)lpFileName[0];
    Logfile.LogFileName = v10;
    Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback;
    Logfile.BufferCallback = (PEVENT_TRACE_BUFFER_CALLBACKW)Microsoft::Diagnostics::ETWConsumer::StaticEtwBufferCallback;
    Logfile.LogFileMode = 0x10000000;
    Logfile.Context = (PVOID)a1;
    TraceHandle[0] = -1LL;
    v11 = OpenTraceW(&Logfile);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
      TraceHandle,
      v11);
    v12 = TraceHandle[0];
    if ( TraceHandle[0] == -1LL )
    {
      LastError = GetLastError();
      LODWORD(v13) = LastError;
      if ( LastError > 0 )
        LODWORD(v13) = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      LODWORD(v13) = 0;
    }
    v58 = (int)v13;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
    {
      v77 = &v58;
      v78 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B827A, v15, v13, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      LODWORD(v13) = v58;
    }
    if ( (int)v13 >= 0 )
    {
      *(_QWORD *)(a1 + 2016) = 0LL;
      v25 = (_WORD *)(a1 + 2000);
      if ( *(_QWORD *)(a1 + 2024) >= 8uLL )
        v25 = *(_WORD **)(a1 + 2000);
      *v25 = 0;
      v26 = *(__m128i *)a2;
      v68 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(lpNewFileName[0]) = 0;
      std::wstring::assign((char *)lpNewFileName, (const void *)v26.m128i_i64[0], _mm_srli_si128(v26, 8).m128i_u64[0]);
      std::wstring::append(
        (void **)lpNewFileName,
        Microsoft::Diagnostics::ETWConsumer::k_alternateStreamCVName,
        0x11uLL);
      v70 = 0LL;
      v71 = 15LL;
      LOBYTE(v69[0]) = 0;
      v28 = lpNewFileName;
      if ( v68.m128i_i64[1] >= 8uLL )
        v28 = (LPCWSTR *)lpNewFileName[0];
      v60.m128i_i64[0] = (__int64)v28;
      v60.m128i_i64[1] = v68.m128i_i64[0];
      v57 = v60;
      Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v57, v27, 0xFFFFFFFF, v69);
      if ( v70 )
      {
        v29 = v69;
        if ( v71 >= 0x10 )
          v29 = (__int64 **)v69[0];
        v60.m128i_i64[0] = (__int64)v29;
        v60.m128i_i64[1] = v70;
        v57 = v60;
        v30 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                (__int64)&pData,
                (__int64)&v57,
                0xFDE9u);
        std::wstring::operator=((_OWORD *)(a1 + 2000), v30);
        std::wstring::~wstring((__int64)&pData);
      }
      Microsoft::Diagnostics::ETWConsumer::EtlLogStats::ResetEventsStat((Microsoft::Diagnostics::ETWConsumer::EtlLogStats *)(a1 + 544));
      *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL) = 0;
      HandleArray[0] = v12;
      v31 = ProcessTrace(HandleArray, 1u, 0LL, 0LL);
      if ( v31 > 0 )
        v31 = (unsigned __int16)v31 | 0x80070000;
      v59 = v31;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 3uLL) )
      {
        v77 = &v59;
        v78 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8202, v32, v33, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,std::nullptr_t>>::reset(
        TraceHandle,
        -1LL);
      Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&xmmword_180344980, 6, 0, 0LL, 0LL);
      memset_0(FileInformation, 0, 0x24uLL);
      v34 = (const WCHAR *)lpFileName;
      if ( si128.m128i_i64[1] >= 8uLL )
        v34 = lpFileName[0];
      if ( !GetFileAttributesExW(v34, GetFileExInfoStandard, FileInformation) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x6CB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v35);
      v60.m128i_i64[0] = (__int64)L"Unknown";
      v60.m128i_i64[1] = 7LL;
      last_of = std::wstring_view::find_last_of(a2, L"\\", 0xFFFFFFFFFFFFFFFFuLL);
      v37 = last_of;
      if ( last_of == -1 )
      {
        v57 = *(__m128i *)a2;
      }
      else
      {
        v57 = *(__m128i *)std::wstring_view::substr((_QWORD *)a2, v57.m128i_i64, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v38 = std::wstring_view::find_last_of(a2, L"\\", v37 - 1);
        if ( v38 != -1 )
          v60 = *(__m128i *)std::wstring_view::substr((_QWORD *)a2, pData.m128i_i64, v38 + 1, v37 - v38 - 1);
      }
      v62.m128i_i64[0] = (__int64)L"ETWConsumer_EtlSingleFileSummary_1";
      v62.m128i_i64[1] = 34LL;
      pData = v62;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v72,
        (__int128 *)pData.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v62.m128i_i64[0] = (unsigned int)v81 | ((unsigned __int64)v80 << 32);
      pData.m128i_i64[0] = (__int64)L"FileName";
      pData.m128i_i64[1] = 8LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v72,
        (__int64)v73,
        &pData,
        (__int128 *)v57.m128i_i8);
      v57.m128i_i64[0] = (__int64)L"FileSizeBytes";
      v57.m128i_i64[1] = 13LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v72, v73, &v57, (__int64)&v62);
      v57.m128i_i64[0] = (__int64)L"NumberOfEvents";
      v57.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v72, v73, &v57, a1 + 548);
      v62.m128i_i64[0] = GetTickCount64() - *(_QWORD *)(a1 + 560);
      v57.m128i_i64[0] = (__int64)L"ProcessingTimeMs";
      v57.m128i_i64[1] = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v72, v73, &v57, (__int64)&v62);
      v57.m128i_i64[0] = (__int64)L"NumberOfBuffers";
      v57.m128i_i64[1] = 15LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v72, v73, &v57, a1 + 552);
      v57.m128i_i64[0] = (__int64)L"EventsLost";
      v57.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v72,
        v73,
        &v57,
        (__int64)&Logfile.LogfileHeader.EventsLost);
      v57.m128i_i64[0] = (__int64)L"DroppedBuffers";
      v57.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v72,
        v73,
        &v57,
        (__int64)&Logfile.LogfileHeader.BuffersLost);
      v57.m128i_i64[0] = (__int64)L"TopProvider";
      v57.m128i_i64[1] = 11LL;
      v39 = *(_QWORD *)(a1 + 584);
      v40 = *(_QWORD *)(a1 + 592);
      if ( v39 != v40 )
      {
        for ( i = v39 + 20; i != v40; i += 20LL )
        {
          v42 = i;
          if ( *(_DWORD *)(v39 + 16) >= *(_DWORD *)(i + 16) )
            v42 = v39;
          v39 = v42;
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v72, (__int64)v73, &v57, v39);
      v57.m128i_i64[0] = (__int64)L"TopProviderCount";
      v57.m128i_i64[1] = 16LL;
      v43 = *(_QWORD *)(a1 + 584);
      v44 = *(_QWORD *)(a1 + 592);
      if ( v43 != v44 )
      {
        for ( j = v43 + 20; j != v44; j += 20LL )
        {
          v46 = j;
          if ( *(_DWORD *)(v43 + 16) >= *(_DWORD *)(j + 16) )
            v46 = v43;
          v43 = v46;
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v72, v73, &v57, v43 + 16);
      v57.m128i_i64[0] = (__int64)L"Type";
      v57.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
        (__int64)v72,
        (__int64)v73,
        &v57,
        (__int128 *)v60.m128i_i8);
      v47 = std::bitset<2>::bitset<2>(v62.m128i_i32, 0);
      v50 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v72,
              *v47,
              v48,
              v49);
      if ( v50 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1777LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)v50);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v72);
      std::string::_Tidy_deallocate((__int64)v69);
      std::wstring::~wstring((__int64)lpNewFileName);
      if ( TraceHandle[0] != -1LL )
        CloseTrace(TraceHandle[0]);
      goto LABEL_64;
    }
    v60.m128i_i64[0] = (__int64)L"ETWConsumer_FailedToProcessETLFile_0";
    v60.m128i_i64[1] = 36LL;
    v57 = v60;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v74,
      (__int128 *)v57.m128i_i8,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v60.m128i_i64[0] = (__int64)L"ErrorCode";
    v60.m128i_i64[1] = 9LL;
    v57 = v60;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v74, (__int64)v75, &v57, (__int64)&v58);
    v57 = 0LL;
    v16 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      (unsigned __int64)&v62,
                      (unsigned __int8 **)&v57);
    v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v74,
            *v16,
            v17,
            v18);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1695LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v19);
    *(_WORD *)(a1 + 544) = 5;
    ++*(_DWORD *)(a1 + 556);
    v20 = (const WCHAR *)lpFileName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v20 = lpFileName[0];
    if ( !DeleteFileW(v20) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x6A2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v21);
    v22 = v58;
    if ( v58 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v58);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v74);
    if ( v12 != -1LL )
      CloseTrace(v12);
    std::wstring::~wstring((__int64)lpFileName);
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x702,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
                           v23);
  }
  return result;
}
