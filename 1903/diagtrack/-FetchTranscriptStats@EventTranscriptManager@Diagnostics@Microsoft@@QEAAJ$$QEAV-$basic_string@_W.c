/*
 * XREFs of ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x180218670
 * Callers:
 *     ?FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z @ 0x1800D4B94 (-FetchTranscriptStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHPEAK11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___::_lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___ @ 0x18001EE24 (wil--details--lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___--_lambda_call__lambda_2934.c)
 *     _lambda_2934bc7547192827bb0f0c5df77ee7cb_::operator() @ 0x18001F3BC (_lambda_2934bc7547192827bb0f0c5df77ee7cb_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180211908 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E34 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18021D840 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4,
        char a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8)
{
  int ApiConnection; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  __int64 result; // rax
  int v16; // eax
  int Statements; // eax
  unsigned int v18; // edi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  int v24; // eax
  ULONGLONG UnbiasedTime[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  __int64 v27; // [rsp+58h] [rbp-70h]
  __int128 v28; // [rsp+60h] [rbp-68h]
  int v29[12]; // [rsp+70h] [rbp-58h] BYREF
  char v30; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v13 = ApiConnection;
    if ( ApiConnection < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      return v13;
    }
    v26 = a1 + 1968;
    v16 = _Mtx_lock((_Mtx_t)(a1 + 1968));
    if ( v16 )
      std::_Throw_C_error(v16);
    *(_OWORD *)UnbiasedTime = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v29,
      a1,
      0,
      *(_QWORD *)(a2 + 16) != 0LL,
      (ULONGLONG)UnbiasedTime,
      *a4,
      a5);
    *(_OWORD *)UnbiasedTime = *(_OWORD *)a4;
    v28 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                   a5);
    v18 = Statements;
    if ( Statements < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
      v19 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v19 )
        std::_Throw_C_error(v19);
      return v18;
    }
    UnbiasedTime[0] = a1;
    LOBYTE(UnbiasedTime[1]) = 1;
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2048));
    if ( v20 == 100 )
    {
      *a6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 2048), 0LL);
      *a7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 2048), 1LL);
      *a8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 2048), 2LL);
LABEL_16:
      *(_BYTE *)(a1 + 1464) = 1;
      v30 = 1;
      wil::details::lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___::_lambda_call__lambda_2934bc7547192827bb0f0c5df77ee7cb___((__int64)UnbiasedTime);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
      v24 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v24 )
        std::_Throw_C_error(v24);
      return 0LL;
    }
    v21 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v20,
            *(struct sqlite3 **)(a1 + 1960));
    v22 = v21;
    if ( v21 >= 0 )
      goto LABEL_16;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v21);
    LOBYTE(UnbiasedTime[1]) = 0;
    lambda_2934bc7547192827bb0f0c5df77ee7cb_::operator()((struct sqlite3 ***)UnbiasedTime);
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
    v23 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
    if ( v23 )
      std::_Throw_C_error(v23);
    result = v22;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v14);
  }
  return result;
}
