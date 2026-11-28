/*
 * XREFs of ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18020976C
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800E093C (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___::_ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___ @ 0x1800269E8 (wil--details--ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___--_ScopeExitFn__lambda_f5a0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180205680 (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802064E8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020D960 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int128 *a2,
        __int64 a3)
{
  int AdpiConnection; // eax
  unsigned int v7; // ebx
  int v9; // eax
  __int64 *v10; // rax
  int Statements; // eax
  unsigned int v12; // edi
  _QWORD *v13; // r8
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // edi
  __int64 v19; // r15
  __int64 v20; // r14
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  __int128 v24; // [rsp+40h] [rbp-C0h]
  __int128 v25; // [rsp+40h] [rbp-C0h]
  __int128 v26; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  char *v30; // [rsp+88h] [rbp-78h]
  int v31[12]; // [rsp+90h] [rbp-70h] BYREF
  char v32; // [rsp+C0h] [rbp-40h]
  _QWORD v33[5]; // [rsp+C8h] [rbp-38h] BYREF
  int v34; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v35[32]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v36[40]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v29 = -2LL;
  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  v7 = AdpiConnection;
  if ( AdpiConnection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v7;
  }
  v30 = (char *)this + 1728;
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v9 )
    std::_Throw_C_error(v9);
  v10 = &qword_180345F30;
  if ( (unsigned __int64)qword_180345F48 >= 8 )
    v10 = (__int64 *)qword_180345F30;
  *(_QWORD *)&v24 = v10;
  *((_QWORD *)&v24 + 1) = qword_180345F40;
  *(_OWORD *)UnbiasedTime = v24;
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
    (__int64)v31,
    (__int64)this,
    3,
    0,
    (ULONGLONG)UnbiasedTime,
    0,
    0);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
  v12 = Statements;
  if ( Statements >= 0 )
  {
    UnbiasedTime[0] = (ULONGLONG)this;
    LOBYTE(UnbiasedTime[1]) = 1;
    v26 = *a2;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v33, (__int64)&v26);
    v13 = v33;
    if ( v33[3] >= 0x10uLL )
      v13 = (_QWORD *)v33[0];
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*((_QWORD *)this + 7) + 80LL))(
            *((_QWORD *)this + 230),
            1LL,
            v13);
    v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
    v12 = v15;
    if ( v15 >= 0 )
    {
      while ( 1 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 230));
        if ( v17 != 100 )
          break;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 230), 0LL);
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 7) + 288LL))(*((_QWORD *)this + 230), 1LL);
        v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 7) + 288LL))(*((_QWORD *)this + 230), 2LL);
        v34 = v18;
        *(_QWORD *)&v25 = v19;
        v21 = -1LL;
        do
          ++v21;
        while ( *(_BYTE *)(v19 + v21) );
        *((_QWORD *)&v25 + 1) = v21;
        v28 = v25;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v35, (__int64)&v28, 0xFDE9u);
        *(_QWORD *)&v26 = v20;
        v22 = -1LL;
        do
          ++v22;
        while ( *(_BYTE *)(v20 + v22) );
        *((_QWORD *)&v26 + 1) = v22;
        v28 = v26;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)&v28, 0xFDE9u);
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
          a3,
          (__int64)&v34);
        std::wstring::_Tidy_deallocate((__int64)v36);
        std::wstring::_Tidy_deallocate((__int64)v35);
      }
      v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v32 = 1;
        v12 = 0;
        goto LABEL_23;
      }
      v16 = 572LL;
    }
    else
    {
      v16 = 555LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_23:
    std::string::_Tidy_deallocate((__int64)v33);
    wil::details::ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___::_ScopeExitFn__lambda_f5a0cd39b9dc3a0971a2173ca8c9ff67___((__int64)UnbiasedTime);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x223,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_24:
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v31);
  v23 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v23 )
    std::_Throw_C_error(v23);
  return v12;
}
