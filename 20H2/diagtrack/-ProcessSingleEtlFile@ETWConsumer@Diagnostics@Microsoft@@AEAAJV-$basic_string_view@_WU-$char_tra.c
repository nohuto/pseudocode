/*
 * XREFs of ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180092EB4
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800929AC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180004F50 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002D560 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x180062204 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A1B18 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800B3420 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4088 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800DB7C0 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1801058A4 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18012C6C4 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@QEAAX_K@Z @ 0x180150FD8 (-reset@-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant.c)
 *     ?GetTopResult@?$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU?$pair@U_GUID@@K@std@@XZ @ 0x180151238 (-GetTopResult@-$ModeEstimator@U_GUID@@@Diagnostics@Microsoft@@QEBAAEBU-$pair@U_GUID@@K@std@@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180152938 (--1-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant@_K$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801671D4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180167CE8 (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180225664 (--0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180225C70 (--4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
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
  int v17; // eax
  const WCHAR *v18; // rcx
  const char *v19; // r9
  unsigned int v20; // ebx
  _WORD *v22; // rax
  __int64 v23; // rdx
  LPCWSTR *v24; // rax
  char **v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  ULONGLONG v28; // r15
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  const WCHAR *v32; // rcx
  const char *v33; // r9
  __int64 TopResult; // rax
  int v35; // eax
  __int64 v36; // r9
  const WCHAR *v37; // rdx
  const WCHAR *v38; // rcx
  const char *v39; // r9
  const WCHAR *v40; // rcx
  const char *v41; // r9
  int v42; // [rsp+20h] [rbp-B68h]
  int v43; // [rsp+20h] [rbp-B68h]
  int v44; // [rsp+28h] [rbp-B60h]
  __m128i v45; // [rsp+40h] [rbp-B48h] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-B38h] BYREF
  char *v47; // [rsp+58h] [rbp-B30h] BYREF
  _QWORD v48[2]; // [rsp+60h] [rbp-B28h] BYREF
  __int128 v49; // [rsp+70h] [rbp-B18h] BYREF
  ULONG64 HandleArray; // [rsp+80h] [rbp-B08h] BYREF
  __m128i v51; // [rsp+88h] [rbp-B00h]
  _EVENT_TRACE_LOGFILEW Logfile; // [rsp+A0h] [rbp-AE8h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+260h] [rbp-928h] BYREF
  unsigned __int64 v54; // [rsp+278h] [rbp-910h]
  LPCWSTR lpNewFileName[3]; // [rsp+280h] [rbp-908h] BYREF
  unsigned __int64 v56; // [rsp+298h] [rbp-8F0h]
  char *v57[2]; // [rsp+2A0h] [rbp-8E8h] BYREF
  __int64 v58; // [rsp+2B0h] [rbp-8D8h]
  unsigned __int64 v59; // [rsp+2B8h] [rbp-8D0h]
  __int128 FileInformation; // [rsp+2C0h] [rbp-8C8h] BYREF
  __int128 v61; // [rsp+2D0h] [rbp-8B8h]
  unsigned int v62; // [rsp+2E0h] [rbp-8A8h]
  char *v63[3]; // [rsp+2E8h] [rbp-8A0h] BYREF
  char *v64; // [rsp+300h] [rbp-888h]
  __int64 v65; // [rsp+310h] [rbp-878h]
  int v66[246]; // [rsp+330h] [rbp-858h] BYREF
  int v67[14]; // [rsp+708h] [rbp-480h] BYREF
  _BYTE v68[984]; // [rsp+740h] [rbp-448h] BYREF
  _BYTE v69[56]; // [rsp+B18h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B88h] [rbp+0h]

  std::wstring::wstring(lpFileName, a2);
  *(_QWORD *)&v49 = L"Unknown";
  *((_QWORD *)&v49 + 1) = 7LL;
  last_of = std::wstring_view::find_last_of(a2, L"\\", -1LL);
  v5 = last_of;
  if ( last_of == -1 )
  {
    v51 = *a2;
  }
  else
  {
    v51 = *(__m128i *)std::wstring_view::substr(a2, &v45, last_of + 1, -1LL);
    v6 = std::wstring_view::find_last_of(a2, L"\\", v5 - 1);
    if ( v6 != -1 )
      v49 = *(_OWORD *)std::wstring_view::substr(a2, &v45, v6 + 1, v5 - v6 - 1);
  }
  v45 = *(__m128i *)&off_1802DDC90;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v45.m128i_i8) )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      *(_QWORD *)&v49 = a2->m128i_i64[0];
      WORD4(v49) = 2 * a2->m128i_i16[4];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18033154E,
        v7,
        v8,
        (__int64 *)&v49);
    }
LABEL_48:
    v45 = *(__m128i *)&off_1802DDC70;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v45.m128i_i8) )
    {
      std::wstring::wstring(lpNewFileName, a2);
      v45.m128i_i64[0] = (__int64)L".backup.etl";
      v45.m128i_i64[1] = 11LL;
      *(_QWORD *)&v49 = L".etl";
      *((_QWORD *)&v49 + 1) = 4LL;
      LOBYTE(v36) = 1;
      Microsoft::Diagnostics::Utils::String::ReplaceAll(lpNewFileName, &v49, &v45, v36);
      v37 = (const WCHAR *)lpNewFileName;
      if ( v56 >= 8 )
        v37 = lpNewFileName[0];
      v38 = (const WCHAR *)lpFileName;
      if ( v54 >= 8 )
        v38 = lpFileName[0];
      if ( !MoveFileExW(v38, v37, 1u) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x759,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v39);
      std::wstring::_Tidy_deallocate((char **)lpNewFileName);
    }
    else
    {
      v40 = (const WCHAR *)lpFileName;
      if ( v54 >= 8 )
        v40 = lpFileName[0];
      if ( !DeleteFileW(v40) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x75D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          v41);
    }
    std::wstring::_Tidy_deallocate((char **)lpFileName);
    return 0LL;
  }
  Microsoft::Diagnostics::BlackBox::LogEvent(&qword_180385358, 5LL, 0LL, 0LL, 0LL);
  memset_0(&Logfile, 0, sizeof(Logfile));
  v9 = (WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v9 = (WCHAR *)lpFileName[0];
  Logfile.LogFileName = v9;
  Logfile.EventCallback = (PEVENT_CALLBACK)Microsoft::Diagnostics::ETWConsumer::StaticEtlEtwEventCallback;
  Logfile.BufferCallback = (PEVENT_TRACE_BUFFER_CALLBACKW)Microsoft::Diagnostics::ETWConsumer::StaticEtwBufferCallback;
  Logfile.LogFileMode = 0x10000000;
  Logfile.Context = (PVOID)a1;
  v48[0] = -1LL;
  v10 = OpenTraceW(&Logfile);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
    v48,
    v10);
  v11 = v48[0];
  if ( v48[0] == -1LL )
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
  LODWORD(v47) = v12;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
  {
    v45.m128i_i64[0] = a2->m128i_i64[0];
    v45.m128i_i16[4] = 2 * a2->m128i_i16[4];
    LODWORD(v46) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v14,
      byte_1803314C2,
      v15,
      v16,
      (__int64)&v46,
      v45.m128i_i64);
  }
  if ( v12 >= 0 )
  {
    v22 = (_WORD *)(a1 + 1984);
    if ( *(_QWORD *)(a1 + 2008) >= 8uLL )
      v22 = *(_WORD **)(a1 + 1984);
    *(_QWORD *)(a1 + 2000) = 0LL;
    *v22 = 0;
    std::wstring::wstring(lpNewFileName, a2);
    std::wstring::append(
      (char **)lpNewFileName,
      Microsoft::Diagnostics::ETWConsumer::k_alternateStreamCVName,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_alternateStreamCVName, 8).m128i_u64[0]);
    v58 = 0LL;
    v59 = 15LL;
    LOBYTE(v57[0]) = 0;
    v24 = lpNewFileName;
    if ( v56 >= 8 )
      v24 = (LPCWSTR *)lpNewFileName[0];
    v45.m128i_i64[0] = (__int64)v24;
    v45.m128i_i64[1] = (__int64)lpNewFileName[2];
    Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v45, v23, 0xFFFFFFFF, (__int64)v57);
    if ( v58 )
    {
      v25 = v57;
      if ( v59 >= 0x10 )
        v25 = (char **)v57[0];
      v45.m128i_i64[0] = (__int64)v25;
      v45.m128i_i64[1] = v58;
      v26 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v63, &v45);
      std::wstring::operator=(a1 + 1984, v26);
      std::wstring::_Tidy_deallocate(v63);
    }
    memset_0(v63, 0, 0x40uLL);
    v27 = Microsoft::Diagnostics::ETWConsumer::EtlLogStats::EtlLogStats((Microsoft::Diagnostics::ETWConsumer::EtlLogStats *)v63);
    Microsoft::Diagnostics::ETWConsumer::EtlLogStats::operator=(a1 + 544, v27);
    if ( v64 )
      std::_Deallocate<16,0>(v64, (const struct std::nothrow_t *)(20 * ((v65 - (__int64)v64) / 20)));
    v28 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    *(_WORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 8LL) = -1;
    HandleArray = v11;
    ProcessTrace(&HandleArray, 1u, 0LL, 0LL);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
    {
      v45.m128i_i64[0] = a2->m128i_i64[0];
      v45.m128i_i16[4] = 2 * a2->m128i_i16[4];
      LODWORD(v46) = v30;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
        v29,
        byte_18033150C,
        v30,
        v31,
        (__int64)&v46,
        v45.m128i_i64);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::reset(
      v48,
      -1LL);
    Microsoft::Diagnostics::BlackBox::LogEvent(&qword_180385358, 6LL, 0LL, 0LL, 0LL);
    FileInformation = 0LL;
    v61 = 0LL;
    v62 = 0;
    v32 = (const WCHAR *)lpFileName;
    if ( v54 >= 8 )
      v32 = lpFileName[0];
    if ( !GetFileAttributesExW(v32, GetFileExInfoStandard, &FileInformation) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x73D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        v33);
    v45.m128i_i64[0] = (__int64)L"ETWConsumer_EtlSingleFileSummary_1";
    v45.m128i_i64[1] = 34LL;
    LOBYTE(v44) = 0;
    LOBYTE(v43) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v66,
      (unsigned int)&v45,
      0x1000000,
      0,
      v43,
      v44,
      0);
    v46 = v62 | ((unsigned __int64)HIDWORD(v61) << 32);
    v45.m128i_i64[0] = (__int64)L"FileName";
    v45.m128i_i64[1] = 8LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v66);
    v45.m128i_i64[0] = (__int64)L"FileSizeBytes";
    v45.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v66, (unsigned int)v67);
    v45.m128i_i64[0] = (__int64)L"NumberOfEvents";
    v45.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v66, v67, &v45, a1 + 544);
    v46 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 - v28;
    v45.m128i_i64[0] = (__int64)L"ProcessingTimeMs";
    v45.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v66, (unsigned int)v67);
    v45.m128i_i64[0] = (__int64)L"NumberOfBuffers";
    v45.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v66, v67, &v45, a1 + 548);
    v45.m128i_i64[0] = (__int64)L"EventsLost";
    v45.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      v66,
      v67,
      &v45,
      &Logfile.LogfileHeader.EventsLost);
    v45.m128i_i64[0] = (__int64)L"DroppedBuffers";
    v45.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      v66,
      v67,
      &v45,
      &Logfile.LogfileHeader.BuffersLost);
    Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 552);
    v45.m128i_i64[0] = (__int64)L"TopProvider";
    v45.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v66, (unsigned int)v67);
    TopResult = Microsoft::Diagnostics::ModeEstimator<_GUID>::GetTopResult(a1 + 552);
    v45.m128i_i64[0] = (__int64)L"TopProviderCount";
    v45.m128i_i64[1] = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v66, v67, &v45, TopResult + 16);
    v46 = *(_QWORD *)(a1 + 592);
    v45.m128i_i64[0] = (__int64)L"LogBeginTime";
    v45.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v66, (int)v67);
    v46 = *(_QWORD *)(a1 + 600);
    v45.m128i_i64[0] = (__int64)L"LogEndTime";
    v45.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v66, (int)v67);
    v45.m128i_i64[0] = (__int64)L"Type";
    v45.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v66);
    v35 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x752,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)v35);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
    std::string::_Tidy_deallocate(v57);
    std::wstring::_Tidy_deallocate((char **)lpNewFileName);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v48);
    goto LABEL_48;
  }
  v45.m128i_i64[0] = (__int64)L"ETWConsumer_FailedToProcessETLFile_0";
  v45.m128i_i64[1] = 36LL;
  LOBYTE(v44) = 0;
  LOBYTE(v42) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v68,
    (unsigned int)&v45,
    0x1000000,
    0,
    v42,
    v44,
    0);
  v45.m128i_i64[0] = (__int64)L"ErrorCode";
  v45.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v68, v69, &v45, &v47);
  v45.m128i_i64[0] = (__int64)L"Filename";
  v45.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((unsigned int)v68);
  v45 = 0LL;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v46, &v45);
  v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v68);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x70E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v17);
  *(_WORD *)(a1 + 608) = 5;
  ++*(_DWORD *)(a1 + 612);
  v18 = (const WCHAR *)lpFileName;
  if ( v54 >= 8 )
    v18 = lpFileName[0];
  if ( !DeleteFileW(v18) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x711,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v19);
  v20 = (unsigned int)v47;
  if ( (int)v47 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x712,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)v47);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v68);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v48);
  std::wstring::_Tidy_deallocate((char **)lpFileName);
  return v20;
}
