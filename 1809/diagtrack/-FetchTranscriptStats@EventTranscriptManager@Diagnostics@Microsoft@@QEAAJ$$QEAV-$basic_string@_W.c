/*
 * XREFs of ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x18020A1EC
 * Callers:
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHPEAK11@Z @ 0x1800E2264 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHKHPEAK11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___::_ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___ @ 0x180026888 (wil--details--ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___--_ScopeExitFn__lambda_86f6.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802064E8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18020C6D4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4,
        char a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  int AdpiConnection; // eax
  unsigned int v13; // ebx
  int v15; // eax
  int Statements; // eax
  unsigned int v17; // edi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  ULONGLONG UnbiasedTime[2]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v22; // [rsp+68h] [rbp-39h]
  int v23[12]; // [rsp+78h] [rbp-29h] BYREF
  char v24; // [rsp+A8h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+3Fh]

  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  v13 = AdpiConnection;
  if ( AdpiConnection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v13;
  }
  v15 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v15 )
    std::_Throw_C_error(v15);
  *(_OWORD *)UnbiasedTime = *a3;
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
    (__int64)v23,
    (__int64)this,
    0,
    *(_QWORD *)(a2 + 16) != 0LL,
    (ULONGLONG)UnbiasedTime,
    *a4,
    a5);
  *(_OWORD *)UnbiasedTime = *(_OWORD *)a4;
  v22 = *a3;
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(this, a5);
  v17 = Statements;
  if ( Statements >= 0 )
  {
    UnbiasedTime[0] = (ULONGLONG)this;
    LOBYTE(UnbiasedTime[1]) = 1;
    v18 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 226));
    if ( v18 == 100 )
    {
      *a6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 226), 0LL);
      *a7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 226), 1LL);
      *a8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 226), 2LL);
    }
    else
    {
      v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v18);
      v17 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x180,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_10;
      }
    }
    *((_BYTE *)this + 1240) = 1;
    v24 = 1;
    v17 = 0;
LABEL_10:
    wil::details::ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___::_ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___((__int64)UnbiasedTime);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x170,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_11:
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v23);
  v19 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v19 )
    std::_Throw_C_error(v19);
  return v17;
}
