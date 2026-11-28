/*
 * XREFs of ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$span@PEB_W$0?0@gsl@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025C6B4
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAUtagDIAGNOSTIC_DATA_EVENT_BINARY_STATS@@PEAK@Z @ 0x1801C4808 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEAPEB_WIJPEAPEAU.c)
 * Callees:
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x1800305A0 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008F7BC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180134A84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     ??$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ@Z @ 0x1801447E8 (--$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801D860C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180253C14 (--$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@1@QEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x180256780 (--$construct@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@U1234@@-$_Default_a.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802579DC (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180258274 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180258AD0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180258F44 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@@Z @ 0x180260A60 (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?_Reallocate_exactly@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180265788 (-_Reallocate_exactly@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
        int **this,
        __int64 a2,
        __int128 *a3,
        int a4,
        __int64 *a5)
{
  unsigned __int64 v5; // r15
  int ApiConnection; // eax
  unsigned int v10; // ebx
  __int64 *v12; // rax
  std::_Mutex_base *v13; // rbx
  __int64 *v14; // rax
  int AnalyticsStatements; // eax
  unsigned int v16; // r14d
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int128 v27; // [rsp+50h] [rbp-158h] BYREF
  int v28[4]; // [rsp+60h] [rbp-148h] BYREF
  char *v29[2]; // [rsp+70h] [rbp-138h] BYREF
  __int64 *v30[3]; // [rsp+80h] [rbp-128h] BYREF
  char v31; // [rsp+98h] [rbp-110h]
  char *v32; // [rsp+A0h] [rbp-108h]
  __int128 v33; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 *v34[3]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v35[56]; // [rsp+D8h] [rbp-D0h] BYREF
  char v36[32]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v37[32]; // [rsp+130h] [rbp-78h] BYREF
  int v38; // [rsp+150h] [rbp-58h]
  __int64 v39; // [rsp+158h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v5 = a4;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v10 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    v27 = *a3;
    v12 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter(
            (__int64)this,
            (__int64 *)v28,
            (__int64 *)&v27);
    std::set<long>::set<long>((__int64 *)v29, v12);
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v28);
    v13 = (std::_Mutex_base *)(this + 279);
    v32 = (char *)(this + 279);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 279));
    v14 = &qword_180383C70;
    if ( (unsigned __int64)qword_180383C88 >= 8 )
      v14 = (__int64 *)qword_180383C70;
    *(_QWORD *)&v27 = v14;
    *((_QWORD *)&v27 + 1) = qword_180383C80;
    *(_OWORD *)v28 = v27;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v35,
      (__int64)this,
      8,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v28,
      0,
      0);
    AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
    v16 = AnalyticsStatements;
    if ( AnalyticsStatements >= 0 )
    {
      if ( (int)v5 > 0 && v5 > (a5[2] - *a5) / 80 )
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Reallocate_exactly(a5, v5);
      Microsoft::Diagnostics::SqliteStatement::Bind<long &>(
        this[302],
        (Microsoft::Diagnostics::SqliteBoundStatement *)v34);
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v34, (__int64)v30);
        if ( !v31 )
          break;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v30, (__int64 *)v28, v17);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v30, (__int64 *)&v33, v18);
        v21 = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v30, v19, v20);
        v24 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v30, v22, v23);
        v27 = *(_OWORD *)v28;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v36, (__int64)&v27);
        v27 = v33;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v37, (__int64)&v27);
        v38 = v21;
        v39 = v24;
        v26 = a5[1];
        if ( a5[2] == v26 )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
            a5,
            v26,
            (__int64)v36);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>>::construct<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats,Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
            v25,
            v26,
            (__int64)v36);
          a5[1] += 80LL;
        }
        std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v36);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v30);
      }
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v30);
      v35[48] = 1;
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v34);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v35);
      std::_Mutex_base::unlock(v13);
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v29);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)AnalyticsStatements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v35);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v29);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v10;
  }
}
