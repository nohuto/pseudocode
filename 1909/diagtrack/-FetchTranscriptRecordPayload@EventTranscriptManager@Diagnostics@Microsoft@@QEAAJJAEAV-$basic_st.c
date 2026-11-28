/*
 * XREFs of ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021CA10
 * Callers:
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEA_W@Z @ 0x1800DBAF8 (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___::_lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___ @ 0x1800293E0 (wil--details--lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___--_lambda_call__lambda_db8e.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802167C8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216CF4 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022400C (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  int ApiConnection; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 *v12; // rax
  int Statements; // eax
  unsigned int v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  ULONGLONG v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  int v27; // eax
  __int128 v28; // [rsp+40h] [rbp-B8h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-98h]
  __int64 v31; // [rsp+68h] [rbp-90h]
  int v32[12]; // [rsp+70h] [rbp-88h] BYREF
  char v33; // [rsp+A0h] [rbp-58h]
  _BYTE v34[32]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v31 = -2LL;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v7 = ApiConnection;
    if ( ApiConnection < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x237,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      return v7;
    }
    v10 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
    v30 = a1 + 1968;
    v11 = _Mtx_lock((_Mtx_t)(a1 + 1968));
    if ( v11 )
      std::_Throw_C_error(v11);
    v12 = &qword_1803875E8;
    if ( (unsigned __int64)qword_180387600 >= 8 )
      v12 = (__int64 *)qword_1803875E8;
    *(_QWORD *)&v28 = v12;
    *((_QWORD *)&v28 + 1) = qword_1803875F8;
    *(_OWORD *)UnbiasedTime = v28;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v32,
      a1,
      2,
      0,
      (ULONGLONG)UnbiasedTime,
      0,
      0);
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v14 = Statements;
    if ( Statements < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v32);
      v15 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v15 )
        std::_Throw_C_error(v15);
      return v14;
    }
    *(_QWORD *)&v28 = a1;
    BYTE8(v28) = 1;
    v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
            *(_QWORD *)(a1 + 2072),
            1LL,
            a2);
    v17 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v16,
            *(struct sqlite3 **)(a1 + 1960));
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x243,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v17);
      wil::details::lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___::_lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___((__int64)&v28);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v32);
      v19 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v19 )
        std::_Throw_C_error(v19);
      return v18;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2072));
    if ( v20 == 100 )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 288LL))(*(_QWORD *)(a1 + 2072), 0LL);
      UnbiasedTime[0] = v21;
      v22 = -1LL;
      do
        ++v22;
      while ( *(_BYTE *)(v21 + v22) );
      UnbiasedTime[1] = v22;
      v23 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64)UnbiasedTime);
      std::wstring::operator=(a3, v23);
      std::wstring::_Tidy_deallocate((__int64)v34);
      goto LABEL_24;
    }
    v24 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v20,
            *(struct sqlite3 **)(a1 + 1960));
    v25 = v24;
    if ( v24 >= 0 )
    {
LABEL_24:
      v33 = 1;
      wil::details::lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___::_lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___((__int64)&v28);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v32);
      v27 = _Mtx_unlock(v10);
      if ( v27 )
        std::_Throw_C_error(v27);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v24);
    wil::details::lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___::_lambda_call__lambda_db8e14bcecb82f18f4cb6cd3238efc96___((__int64)&v28);
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v32);
    v26 = _Mtx_unlock(v10);
    if ( v26 )
      std::_Throw_C_error(v26);
    result = v25;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x252,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v8);
  }
  return result;
}
