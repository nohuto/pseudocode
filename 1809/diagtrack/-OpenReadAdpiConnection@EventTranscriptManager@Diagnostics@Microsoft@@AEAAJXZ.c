/*
 * XREFs of ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4
 * Callers:
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8 (-FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV-$basic_st.c)
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180209D48 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x18020A1EC (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802076A8 (-CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18020AA68 (-GetTranscriptPathExpanded@EventTranscriptManager@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_.c)
 *     ?InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AAFC (-InitializeSqliteApi@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020FB5C (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  int ApiAvailable; // ebx
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  void **v11; // rax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  _QWORD *v15; // r14
  _QWORD *v16; // rcx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int AdpiConnection; // eax
  unsigned int v23; // edi
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  _QWORD v27[2]; // [rsp+38h] [rbp-29h] BYREF
  char *v28; // [rsp+48h] [rbp-19h]
  __int64 v29; // [rsp+50h] [rbp-11h]
  void *Src[4]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v29 = -2LL;
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  if ( ApiAvailable < 0 )
  {
    v3 = retaddr;
    v4 = 3061LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiAvailable);
    return (unsigned int)ApiAvailable;
  }
  if ( !*((_QWORD *)this + 7) )
  {
    v28 = (char *)this + 1304;
    v6 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( !*((_QWORD *)this + 7) )
    {
      v8 = Microsoft::Diagnostics::EventTranscriptManager::InitializeSqliteApi(this);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBFE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v8);
        v10 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
        if ( v10 )
          std::_Throw_C_error(v10);
        return v9;
      }
    }
    if ( !*((_QWORD *)this + 4) )
    {
      Microsoft::Diagnostics::EventTranscriptManager::GetTranscriptPathExpanded(v7, (__int64)Src);
      std::wstring::append(Src, L"\\EventTranscript.db", 0x13uLL);
      v11 = Src;
      if ( Src[3] >= (void *)8 )
        v11 = (void **)Src[0];
      v27[0] = v11;
      v27[1] = Src[2];
      v12 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)pData, (__int64)v27);
      std::string::operator=((_OWORD *)this + 1, v12);
      std::string::_Tidy_deallocate((__int64)pData);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    v13 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
    if ( v13 )
      std::_Throw_C_error(v13);
  }
  v28 = (char *)this + 1640;
  v14 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
  if ( v14 )
    std::_Throw_C_error(v14);
  v15 = (_QWORD *)((char *)this + 1720);
  if ( *((_QWORD *)this + 215) )
  {
    v9 = 0;
LABEL_28:
    v20 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
    if ( v20 )
      std::_Throw_C_error(v20);
    return v9;
  }
  v16 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) >= 0x10uLL )
    v16 = (_QWORD *)*v16;
  v17 = (*(__int64 (__fastcall **)(_QWORD *, char *, __int64))(*((_QWORD *)this + 7) + 1080LL))(
          v16,
          (char *)this + 1720,
          1LL);
  v9 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
  if ( (v9 & 0x80000000) != 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 128LL))(*v15);
    v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v18);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3088LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v19);
    *v15 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)v9);
    goto LABEL_28;
  }
  v21 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
  if ( v21 )
    std::_Throw_C_error(v21);
  ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable(this);
  if ( ApiAvailable >= 0 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v24, &unk_1802BAEBF, v25, v26, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    return 0LL;
  }
  else
  {
    AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::CloseReadAdpiConnection(this);
    v23 = AdpiConnection;
    v3 = retaddr;
    if ( AdpiConnection >= 0 )
    {
      v4 = 3102LL;
      goto LABEL_3;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v23;
  }
}
