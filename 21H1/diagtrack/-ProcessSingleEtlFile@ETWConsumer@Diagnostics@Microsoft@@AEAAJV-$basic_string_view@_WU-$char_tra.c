/*
 * XREFs of ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180102FD4
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102ACC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x18000BC3C (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180017AE0 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18002ED54 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180061160 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800C2918 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CAFA0 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800DF2D0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800E8958 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180110E44 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180124228 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x18015FA68 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x18015FC58 (-GetTopResult@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU-$pair@U_GUID@@K@std@@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18016165C (--1-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant@_K$.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180176044 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180176BB4 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226DE0 (--0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802273D0 (--4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile(__int64 a1, __m128i *a2)
{
  __int64 last_of; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  WCHAR *v9; // rax
  TRACEHANDLE v10; // rax
  ULONG64 v11; // rbx
  signed int v12; // esi
  signed int LastError; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int *v17; // rax
  int v18; // eax
  const WCHAR *v19; // rcx
  const char *v20; // r9
  unsigned int v21; // ebx
  _WORD *v23; // rax
  __int64 v24; // rdx
  LPCWSTR *v25; // rax
  char **v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  ULONGLONG v29; // r15
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  const WCHAR *v33; // rcx
  const char *v34; // r9
  char *TopResult; // rax
  __int64 v36; // rax
  int v37; // eax
  const WCHAR *v38; // rdx
  const WCHAR *v39; // rcx
  const char *v40; // r9
  const WCHAR *v41; // rcx
  const char *v42; // r9
  __m128i v43; // [rsp+40h] [rbp-B48h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-B38h] BYREF
  char *v45; // [rsp+58h] [rbp-B30h] BYREF
  _QWORD v46[2]; // [rsp+60h] [rbp-B28h] BYREF
  __m128i v47; // [rsp+70h] [rbp-B18h] BYREF
  ULONG64 HandleArray; // [rsp+80h] [rbp-B08h] BYREF
  __m128i v49; // [rsp+88h] [rbp-B00h] BYREF
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-AE8h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+260h] [rbp-928h] BYREF
  unsigned __int64 v52; // [rsp+278h] [rbp-910h]
  LPCWSTR lpNewFileName[3]; // [rsp+280h] [rbp-908h] BYREF
  unsigned __int64 v54; // [rsp+298h] [rbp-8F0h]
  char *v55[2]; // [rsp+2A0h] [rbp-8E8h] BYREF
  __int64 v56; // [rsp+2B0h] [rbp-8D8h]
  unsigned __int64 v57; // [rsp+2B8h] [rbp-8D0h]
  __int128 FileInformation; // [rsp+2C0h] [rbp-8C8h] BYREF
  __int128 v59; // [rsp+2D0h] [rbp-8B8h]
  unsigned int v60; // [rsp+2E0h] [rbp-8A8h]
  _BYTE v61[24]; // [rsp+2E8h] [rbp-8A0h] BYREF
  char *v62; // [rsp+300h] [rbp-888h]
  __int64 v63; // [rsp+310h] [rbp-878h]
  int v64[246]; // [rsp+330h] [rbp-858h] BYREF
  __int128 v65[3]; // [rsp+708h] [rbp-480h] BYREF
  _BYTE v66[984]; // [rsp+740h] [rbp-448h] BYREF
  __int128 v67[3]; // [rsp+B18h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B88h] [rbp+0h]

  std::wstring::wstring(lpFileName, a2);
  v47.m128i_i64[0] = (__int64)L"Unknown";
  v47.m128i_i64[1] = 7LL;
  last_of = std::wstring_view::find_last_of(a2, L"\\", -1LL);
  v5 = last_of;
  if ( last_of == -1 )
  {
    v49 = *a2;
  }
  else
  {
    v49 = *(__m128i *)std::wstring_view::substr(a2, &v43, last_of + 1, -1LL);
    v6 = std::wstring_view::find_last_of(a2, L"\\", v5 - 1);
    if ( v6 != -1 )
      v47 = *(__m128i *)std::wstring_view::substr(a2, &v43, v6 + 1, v5 - v6 - 1);
  }
  v43 = *(__m128i *)&off_1802DA950;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v43.m128i_i8) )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      v47.m128i_i64[0] = a2->m128i_i64[0];
      v47.m128i_i16[4] = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18032D4AF,
        v7,
        v8,
        v47.m128i_i64);
    }
LABEL_48:
    v43 = *(__m128i *)&off_1802DA930;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v43.m128i_i8) )
    {
      std::wstring::wstring(lpNewFileName, a2);
      v43.m128i_i64[0] = (__int64)L".backup.etl";
      v43.m128i_i64[1] = 11LL;
      v47.m128i_i64[0] = (__int64)L".etl";
      v47.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::Utils::String::ReplaceAll((char *)lpNewFileName, (__int128 *)v47.m128i_i8, &v43, 1);
      v38 = (const WCHAR *)lpNewFileName;
      if ( v54 >= 8 )
        v38 = lpNewFileName[0];
      v39 = (const WCHAR *)lpFileName;
      if ( v52 >= 8 )
        v39 = lpFileName[0];
      if ( !MoveFileExW(v39, v38, 1u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x73C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v40);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    }
    else
    {
      v41 = (const WCHAR *)lpFileName;
      if ( v52 >= 8 )
        v41 = lpFileName[0];
      if ( !DeleteFileW(v41) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x740,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v42);
    }
    std::wstring::_Tidy_deallocate((__int64)lpFileName);
    return 0LL;
  }
  Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&qword_1803801D8, 5, 0, 0LL, 0LL);
  memset_0(&Logfile, 0, sizeof(Logfile));
  v9 = (WCHAR *)lpFileName;
  if ( v52 >= 8 )
    v9 = (WCHAR *)lpFileName[0];
  Logfile.LogFileName = v9;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback;
  Logfile.BufferCallback = (PEVENT_TRACE_BUFFER_CALLBACKW)Microsoft::Diagnostics::ETWConsumer::StaticEtwBufferCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = (PVOID)a1;
  v46[0] = -1LL;
  v10 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    v46,
    v10);
  v11 = v46[0];
  if ( v46[0] == -1LL )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v12 = 0;
  }
  LODWORD(v45) = v12;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
  {
    v43.m128i_i64[0] = a2->m128i_i64[0];
    v43.m128i_i16[4] = 2 * a2->m128i_i16[4];
    LODWORD(v44) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v14,
      byte_18032D4F3,
      v15,
      v16,
      (__int64)&v44,
      v43.m128i_i64);
  }
  if ( v12 >= 0 )
  {
    v23 = (_WORD *)(a1 + 1768);
    if ( *(_QWORD *)(a1 + 1792) >= 8uLL )
      v23 = *(_WORD **)(a1 + 1768);
    *(_QWORD *)(a1 + 1784) = 0LL;
    *v23 = 0;
    std::wstring::wstring(lpNewFileName, a2);
    std::wstring::append(
      (char **)lpNewFileName,
      Microsoft::Diagnostics::ETWConsumer::k_alternateStreamCVName,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_alternateStreamCVName, 8).m128i_u64[0]);
    v56 = 0LL;
    v57 = 15LL;
    LOBYTE(v55[0]) = 0;
    v25 = lpNewFileName;
    if ( v54 >= 8 )
      v25 = (LPCWSTR *)lpNewFileName[0];
    v43.m128i_i64[0] = (__int64)v25;
    v43.m128i_i64[1] = (__int64)lpNewFileName[2];
    Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile((__int64)&v43, v24, 0xFFFFFFFF, (__int64)v55);
    if ( v56 )
    {
      v26 = v55;
      if ( v57 >= 0x10 )
        v26 = (char **)v55[0];
      v43.m128i_i64[0] = (__int64)v26;
      v43.m128i_i64[1] = v56;
      v27 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v61, (__int64)&v43);
      std::wstring::operator=(a1 + 1768, v27);
      std::wstring::_Tidy_deallocate((__int64)v61);
    }
    memset_0(v61, 0, 0x40uLL);
    v28 = Microsoft::Diagnostics::ETWConsumer::EtlLogStats::EtlLogStats((Microsoft::Diagnostics::ETWConsumer::EtlLogStats *)v61);
    Microsoft::Diagnostics::ETWConsumer::EtlLogStats::operator=(a1 + 328, v28);
    if ( v62 )
      std::_Deallocate<16,0>(v62, (const struct std::nothrow_t *)(20 * ((v63 - (__int64)v62) / 20)));
    v29 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL) = -1;
    HandleArray = v11;
    ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      v43.m128i_i64[0] = a2->m128i_i64[0];
      v43.m128i_i16[4] = 2 * a2->m128i_i16[4];
      LODWORD(v44) = v31;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v30,
        byte_18032D46D,
        v31,
        v32,
        (__int64)&v44,
        v43.m128i_i64);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      v46,
      -1LL);
    Microsoft::Diagnostics::BlackBox::LogEvent((__int64)&qword_1803801D8, 6, 0, 0LL, 0LL);
    FileInformation = 0LL;
    v59 = 0LL;
    v60 = 0;
    v33 = (const WCHAR *)lpFileName;
    if ( v52 >= 8 )
      v33 = lpFileName[0];
    if ( !GetFileAttributesExW(v33, GetFileExInfoStandard, &FileInformation) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x720,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v34);
    v43.m128i_i64[0] = (__int64)L"ETWConsumer_EtlSingleFileSummary_1";
    v43.m128i_i64[1] = 34LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v64,
      (__int64)&v43,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v44 = v60 | ((unsigned __int64)HIDWORD(v59) << 32);
    v43.m128i_i64[0] = (__int64)L"FileName";
    v43.m128i_i64[1] = 8LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v64, v65, &v43, &v49);
    v43.m128i_i64[0] = (__int64)L"FileSizeBytes";
    v43.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v64, v65, &v43, (char *)&v44);
    v43.m128i_i64[0] = (__int64)L"NumberOfEvents";
    v43.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v64, v65, &v43, (char *)(a1 + 328));
    v44 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v29;
    v43.m128i_i64[0] = (__int64)L"ProcessingTimeMs";
    v43.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v64, v65, &v43, (char *)&v44);
    v43.m128i_i64[0] = (__int64)L"NumberOfBuffers";
    v43.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v64, v65, &v43, (char *)(a1 + 332));
    v43.m128i_i64[0] = (__int64)L"EventsLost";
    v43.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v64,
      v65,
      &v43,
      (char *)Logfile.LogfileHeader.LogInstanceGuid.Data4);
    v43.m128i_i64[0] = (__int64)L"DroppedBuffers";
    v43.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v64,
      v65,
      &v43,
      (char *)&Logfile.LogfileHeader.BuffersLost);
    TopResult = (char *)Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 336);
    v43.m128i_i64[0] = (__int64)L"TopProvider";
    v43.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v64, v65, &v43, TopResult);
    v36 = Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 336);
    v43.m128i_i64[0] = (__int64)L"TopProviderCount";
    v43.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v64, v65, &v43, (char *)(v36 + 16));
    v44 = *(_QWORD *)(a1 + 376);
    v43.m128i_i64[0] = (__int64)L"LogBeginTime";
    v43.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v64, (int)v65);
    v44 = *(_QWORD *)(a1 + 384);
    v43.m128i_i64[0] = (__int64)L"LogEndTime";
    v43.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v64, (int)v65);
    v43.m128i_i64[0] = (__int64)L"Type";
    v43.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v64, v65, &v43, &v47);
    v37 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v64,
            0);
    if ( v37 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x735,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v37);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
    std::string::_Tidy_deallocate(v55);
    std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v46);
    goto LABEL_48;
  }
  v43.m128i_i64[0] = (__int64)L"ETWConsumer_FailedToProcessETLFile_0";
  v43.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v66,
    (__int64)&v43,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v43.m128i_i64[0] = (__int64)L"ErrorCode";
  v43.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v66, v67, &v43, (char *)&v45);
  v43.m128i_i64[0] = (__int64)L"Filename";
  v43.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v66, v67, &v43, &v49);
  v43 = 0LL;
  v17 = (int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                 &v44,
                 &v43);
  v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v66,
          *v17);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v18);
  *(_WORD *)(a1 + 392) = 5;
  ++*(_DWORD *)(a1 + 396);
  v19 = (const WCHAR *)lpFileName;
  if ( v52 >= 8 )
    v19 = lpFileName[0];
  if ( !DeleteFileW(v19) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x6F4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v20);
  v21 = (unsigned int)v45;
  if ( (int)v45 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v45);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v46);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  return v21;
}
