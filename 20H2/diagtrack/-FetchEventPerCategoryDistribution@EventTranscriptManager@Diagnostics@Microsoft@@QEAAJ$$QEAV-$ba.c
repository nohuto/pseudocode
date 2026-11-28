/*
 * XREFs of ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025CA18
 * Callers:
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAPEAUtagDIAGNOSTIC_DATA_EVENT_TAG_STATS@@PEAK@Z @ 0x1801C4E24 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIPEAPEA.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180134C78 (--$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UT.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x180146F60 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801D860C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802579DC (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180258274 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180258AD0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180258F44 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x180260A60 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?_Reallocate_exactly@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180265824 (-_Reallocate_exactly@-$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$al.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        __int64 a2,
        __int128 *a3,
        __int64 a4)
{
  int ApiConnection; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rax
  std::_Mutex_base *v13; // rbx
  __int64 *v14; // rax
  int AnalyticsStatements; // eax
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  _BYTE *v23; // rdx
  int v24[4]; // [rsp+40h] [rbp-B8h] BYREF
  char *v25[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v27[32]; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v28[3]; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v29[56]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection(this);
    v9 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v26 = *a3;
      v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
              (__int64)this,
              (__int64 *)v24,
              (__int64 *)&v26);
      std::set<long>::set<long>((__int64 *)v25, v12);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v24);
      v13 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232);
      *(_QWORD *)&v26 = (char *)this + 2232;
      std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232));
      v14 = &qword_180383C70;
      if ( (unsigned __int64)qword_180383C88 >= 8 )
        v14 = (__int64 *)qword_180383C70;
      *(_QWORD *)v24 = v14;
      *(_QWORD *)&v24[2] = qword_180383C80;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v29,
        (__int64)this,
        7,
        *(_QWORD *)(a2 + 16) != 0LL,
        (__int128 *)v24,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements(this);
      v16 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        if ( (unsigned __int64)((__int64)(*(_QWORD *)(a4 + 16) - *(_QWORD *)a4) >> 3) < 7 )
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Reallocate_exactly(a4);
        Microsoft::Diagnostics::SqliteStatement::Bind<>(
          *((_QWORD *)this + 301),
          (Microsoft::Diagnostics::SqliteBoundStatement *)v28);
        while ( 1 )
        {
          Microsoft::Diagnostics::SqliteBoundStatement::Step(v28, (__int64)v27);
          if ( !v27[24] )
            break;
          v19 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v27, v17, v18);
          v22 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v27, v20, v21);
          v24[0] = v19;
          v24[1] = v22;
          v23 = *(_BYTE **)(a4 + 8);
          if ( *(_BYTE **)(a4 + 16) == v23 )
          {
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>(
              (const void **)a4,
              v23,
              v24);
          }
          else
          {
            *(_QWORD *)v23 = *(_QWORD *)v24;
            *(_QWORD *)(a4 + 8) += 8LL;
          }
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
        }
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v27);
        v29[48] = 1;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v28);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
        std::_Mutex_base::unlock(v13);
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v25);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v29);
        std::_Mutex_base::unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 2232));
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v25);
        result = v16;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2CE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v10);
  }
  return result;
}
