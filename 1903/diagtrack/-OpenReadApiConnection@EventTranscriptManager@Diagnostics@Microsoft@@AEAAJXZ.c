/*
 * XREFs of ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834
 * Callers:
 *     ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180216458 (-FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basi.c)
 *     ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802168DC (-FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$ba.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x180216BF4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUGeneralEtmStats@123@@Z @ 0x180216FEC (-FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217698 (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180217B50 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217EB8 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x180218670 (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042398 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005A250 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180212F04 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18021A428 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021A49C (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802216C8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // eax
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  void **v10; // rax
  __int64 v11; // rax
  int v12; // eax
  int v13; // eax
  struct sqlite3 **v14; // rsi
  int v15; // eax
  _QWORD *v16; // rcx
  int v17; // eax
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // esi
  int ApiConnection; // eax
  unsigned int v25; // ebx
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  _QWORD v29[3]; // [rsp+40h] [rbp-68h] BYREF
  void *Src[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v29[2] = -2LL;
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  v3 = ApiAvailable;
  if ( ApiAvailable < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE92,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return v3;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v5 )
      std::_Throw_C_error(v5);
    if ( !*((_QWORD *)this + 7) )
    {
      v7 = Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(this);
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE9B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
        v9 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
        if ( v9 )
          std::_Throw_C_error(v9);
        return v8;
      }
    }
    if ( !*((_QWORD *)this + 4) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(v6, (WCHAR *)Src);
      std::wstring::append(Src, L"\\EventTranscript.db", 0x13uLL);
      v10 = Src;
      if ( Src[3] >= (void *)8 )
        v10 = (void **)Src[0];
      v29[0] = v10;
      v29[1] = Src[2];
      v11 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)pData, (__int64)v29);
      std::string::operator=((_OWORD *)this + 1, v11);
      std::string::_Tidy_deallocate((__int64)pData);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    v12 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1528));
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  v13 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
  if ( v13 )
    std::_Throw_C_error(v13);
  v14 = (struct sqlite3 **)((char *)this + 1960);
  if ( *((_QWORD *)this + 245) )
  {
    v15 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
    if ( v15 )
      std::_Throw_C_error(v15);
    return 0LL;
  }
  else
  {
    v16 = (_QWORD *)((char *)this + 16);
    if ( *((_QWORD *)this + 5) >= 0x10uLL )
      v16 = (_QWORD *)*v16;
    v17 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64))(*((_QWORD *)this + 7) + 1080LL))(
            v16,
            (char *)this + 1960,
            1LL);
    v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v17, *v14);
    if ( v18 >= 0 )
    {
      v22 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v22 )
        std::_Throw_C_error(v22);
      v23 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
      if ( v23 >= 0 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite(v26, &unk_1802E3140, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        return 0LL;
      }
      else
      {
        ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::CloseReadApiConnection((struct sqlite3 **)this);
        v25 = ApiConnection;
        if ( ApiConnection >= 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEBB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v23);
          return (unsigned int)v23;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xEBA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiConnection);
          return v25;
        }
      }
    }
    else
    {
      v19 = (*(__int64 (__fastcall **)(struct sqlite3 *))(*((_QWORD *)this + 7) + 128LL))(*v14);
      v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v19, *v14);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3757LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v20);
      *v14 = 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEAF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v18);
      v21 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1880));
      if ( v21 )
        std::_Throw_C_error(v21);
      return (unsigned int)v18;
    }
  }
}
