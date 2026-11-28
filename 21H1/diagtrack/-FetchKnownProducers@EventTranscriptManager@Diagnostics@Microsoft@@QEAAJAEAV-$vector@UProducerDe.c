/*
 * XREFs of ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18025AB24
 * Callers:
 *     ?FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVENT_PRODUCER_DESCRIPTION@@PEAK@Z @ 0x1801C77DC (-FetchKnownProducers@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEAUtagDIAGNOSTIC_DATA_EVE.c)
 * Callees:
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x180015370 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18008FDA0 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180090060 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x1800E6AB0 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012903C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180155F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180250D74 (--$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x18025526C (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180255AC8 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025C924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025FB70 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownProducers(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 *a2)
{
  int ApiConnection; // eax
  unsigned int v5; // ebx
  std::_Mutex_base *v7; // rbx
  __int64 *v8; // rax
  int Statements; // eax
  unsigned int v10; // r14d
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14[4]; // [rsp+40h] [rbp-E8h] BYREF
  char *v15; // [rsp+50h] [rbp-D8h]
  __int64 *v16[3]; // [rsp+58h] [rbp-D0h] BYREF
  char v17; // [rsp+70h] [rbp-B8h]
  __int128 v18; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v19[3]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v20[56]; // [rsp+A8h] [rbp-80h] BYREF
  int v21; // [rsp+E0h] [rbp-48h] BYREF
  __int128 v22; // [rsp+E8h] [rbp-40h] BYREF
  __int128 v23; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
  v5 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v7 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232);
    v15 = (char *)this + 2232;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232));
    v8 = &qword_18037EB30;
    if ( (unsigned __int64)qword_18037EB48 >= 8 )
      v8 = (__int64 *)qword_18037EB30;
    *(_QWORD *)v14 = v8;
    *(_QWORD *)&v14[2] = qword_18037EB40;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v20,
      (__int64)this,
      4,
      0,
      (__int128 *)v14,
      0,
      0);
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
    v10 = Statements;
    if ( Statements >= 0 )
    {
      Microsoft::Diagnostics::SqliteStatement::Bind<>(
        *((_QWORD *)this + 294),
        (Microsoft::Diagnostics::SqliteBoundStatement *)v19);
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v19, (__int64)v16);
        if ( !v17 )
          break;
        v11 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v16);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v16, (__int64 *)v14, v12);
        v21 = v11;
        v18 = *(_OWORD *)v14;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)&v22, (__int64)&v18);
        v13 = a2[1];
        if ( a2[2] == v13 )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>(
            a2,
            v13,
            (__int64)&v21);
        }
        else
        {
          *(_DWORD *)v13 = v21;
          *(_OWORD *)(v13 + 8) = v22;
          *(_OWORD *)(v13 + 24) = v23;
          *(_QWORD *)&v23 = 0LL;
          *((_QWORD *)&v23 + 1) = 7LL;
          LOWORD(v22) = 0;
          a2[1] += 40LL;
        }
        std::wstring::_Tidy_deallocate((__int64)&v22);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v16);
      v20[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v19);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v20);
      std::_Mutex_base::unlock(v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v20);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232));
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v5;
  }
}
