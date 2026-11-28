/*
 * XREFs of ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x18025B79C
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025CE98 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B5D0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1801FC83C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAK@Z @ 0x180251F80 (--$Bind@AEAK@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAK@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025E434 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180261680 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180263744 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
        int **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int Statements; // eax
  unsigned int v12; // esi
  int ApiAvailable; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // esi
  int v17; // eax
  _BYTE *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // esi
  int v23; // eax
  _BYTE *v24; // rdx
  int v25; // [rsp+20h] [rbp-78h] BYREF
  char *v26; // [rsp+28h] [rbp-70h]
  __int64 *v27[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v28[3]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v29[24]; // [rsp+60h] [rbp-38h] BYREF
  char v30; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v8 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v26 = (char *)(this + 279);
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 279));
      Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
      v12 = Statements;
      if ( Statements >= 0 )
      {
        Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(
          this[296],
          (Microsoft::Diagnostics::SqliteBoundStatement *)v27);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v27, (__int64)v29);
          if ( !v30 )
            break;
          ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
          v16 = ApiAvailable;
          if ( ApiAvailable < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              4551LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)ApiAvailable);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
            std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
            return v16;
          }
          v17 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v29, v14, v15);
          v25 = v17;
          v18 = *(_BYTE **)(a3 + 8);
          if ( *(_BYTE **)(a3 + 16) == v18 )
          {
            std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)a3, v18, &v25);
          }
          else
          {
            *(_DWORD *)v18 = v17;
            *(_QWORD *)(a3 + 8) += 4LL;
          }
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        Microsoft::Diagnostics::SqliteStatement::Bind<unsigned long &>(
          this[297],
          (Microsoft::Diagnostics::SqliteBoundStatement *)v28);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v28, (__int64)v29);
          if ( !v30 )
            break;
          v19 = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
          v22 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              4559LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v19);
            std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
            std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
            return v22;
          }
          v23 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v29, v20, v21);
          v25 = v23;
          v24 = *(_BYTE **)(a4 + 8);
          if ( *(_BYTE **)(a4 + 16) == v24 )
          {
            std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)a4, v24, &v25);
          }
          else
          {
            *(_DWORD *)v24 = v23;
            *(_QWORD *)(a4 + 8) += 4LL;
          }
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v29);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
        std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4546LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)Statements);
        std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4542LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11D4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v9);
  }
  return result;
}
