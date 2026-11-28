/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@PEB_W$0?0@gsl@@V?$span@$$CBJ$0?0@8@3_NJJ_JAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025E388
 * Callers:
 *     ?FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_SEARCH_CRITERIA@@JJ_JPEAPEAUtagDIAGNOSTIC_DATA_RECORD@@PEAK@Z @ 0x1801C72C0 (-FetchTranscriptRecordsPage@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18001FC6C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x180020FC8 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18008C854 (--1-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008F7BC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18009E8D4 (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009FDD0 (--$Next@J@SqliteQueryResult@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800AF2B0 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180134A84 (--$Next@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microso.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BCE50 (--1TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801D847C (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 *     ??1?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801D860C (--1-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA@XZ.c)
 *     ??$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ0@Z @ 0x18025343C (--$Bind@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ0@Z.c)
 *     ??$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z @ 0x180253500 (--$BindImpl@AEAJAEAJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAJ0@Z.c)
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180254174 (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??0?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802579DC (--0-$set@JU-$less@J@std@@V-$allocator@J@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180258274 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1802582D8 (--0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180258AD0 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA?AV?$set@JU?$less@J@std@@V?$allocator@J@2@@std@@V?$span@PEB_W$0?0@gsl@@@Z @ 0x180258F44 (-BuildProducersFilter@EventTranscriptManager@Diagnostics@Microsoft@@AEAA-AV-$set@JU-$less@J@std@.c)
 *     ?FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV?$vector@JV?$allocator@J@std@@@std@@0@Z @ 0x18025CC8C (-FetchEventTagsAndCategories@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJKAEAV-$vector@JV.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18025F924 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$set@JU?$less@J@std@@V?$allocator@J@2@@5@V?$span@$$CBJ$0?0@gsl@@3_N@Z @ 0x180261688 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x180264C34 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?_Copy_assign@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1802655CC (-_Copy_assign@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Reallocate_exactly@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180265894 (-_Reallocate_exactly@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBJ@Z @ 0x180265BD4 (-find@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=28 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        int **this,
        __int64 a2,
        _OWORD *a3,
        __int128 *a4,
        _OWORD *a5,
        __int64 *a6,
        char a7,
        char a8,
        int a9,
        __int64 a10,
        __int64 *a11)
{
  int ApiConnection; // eax
  unsigned int v16; // ebx
  __int64 *v18; // rax
  __int64 v19; // rax
  int Statements; // eax
  unsigned int v21; // edi
  int *v22; // rdi
  Microsoft::Diagnostics::SqliteBoundStatement *v23; // rax
  char v24; // di
  int ApiAvailable; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned int v28; // edi
  char *v29; // r13
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rsi
  _QWORD *v47; // r10
  unsigned int v48; // r11d
  __int64 v49; // rdi
  int EventTagsAndCategories; // eax
  unsigned int v51; // r12d
  __int64 v52; // rcx
  bool v53; // [rsp+40h] [rbp-2F8h]
  _DWORD v54[3]; // [rsp+44h] [rbp-2F4h] BYREF
  __int64 v55[2]; // [rsp+50h] [rbp-2E8h] BYREF
  char *v56[2]; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 *v57[3]; // [rsp+70h] [rbp-2C8h] BYREF
  char v58; // [rsp+88h] [rbp-2B0h]
  _OWORD *v59; // [rsp+90h] [rbp-2A8h] BYREF
  char *v60[2]; // [rsp+98h] [rbp-2A0h] BYREF
  __int128 v61; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-280h]
  __int128 v63; // [rsp+C0h] [rbp-278h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-268h]
  __int64 *v65[2]; // [rsp+D8h] [rbp-260h] BYREF
  int v66; // [rsp+E8h] [rbp-250h]
  __int64 v67; // [rsp+F0h] [rbp-248h] BYREF
  __int128 v68; // [rsp+100h] [rbp-238h] BYREF
  __int64 v69[2]; // [rsp+110h] [rbp-228h] BYREF
  __int128 v70; // [rsp+120h] [rbp-218h] BYREF
  _BYTE v71[64]; // [rsp+130h] [rbp-208h] BYREF
  __int128 v72; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v73; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v74; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v75; // [rsp+1A0h] [rbp-198h] BYREF
  _QWORD v76[3]; // [rsp+1B0h] [rbp-188h] BYREF
  _QWORD v77[3]; // [rsp+1C8h] [rbp-170h] BYREF
  char *v78[3]; // [rsp+1E0h] [rbp-158h] BYREF
  _BYTE v79[32]; // [rsp+1F8h] [rbp-140h] BYREF
  _BYTE v80[32]; // [rsp+218h] [rbp-120h] BYREF
  _BYTE v81[32]; // [rsp+238h] [rbp-100h] BYREF
  __int128 v82; // [rsp+258h] [rbp-E0h]
  __int64 v83; // [rsp+268h] [rbp-D0h]
  __int128 v84; // [rsp+270h] [rbp-C8h]
  __int64 v85; // [rsp+280h] [rbp-B8h]
  bool v86; // [rsp+288h] [rbp-B0h]
  _BYTE v87[32]; // [rsp+290h] [rbp-A8h] BYREF
  _BYTE v88[32]; // [rsp+2B0h] [rbp-88h] BYREF
  _BYTE v89[32]; // [rsp+2D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v59 = a5;
  v54[0] = 0;
  ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v16 = ApiConnection;
  if ( ApiConnection >= 0 )
  {
    std::map<long,std::wstring>::map<long,std::wstring>(v56);
    v55[0] = (__int64)(this + 211);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 211));
    if ( v56 != (char **)(this + 260) )
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_assign(v56);
    std::_Mutex_base::unlock((std::_Mutex_base *)(this + 211));
    v70 = *a4;
    v18 = Microsoft::Diagnostics::EventTranscriptManager::BuildProducersFilter((__int64)this, v55, (__int64 *)&v70);
    std::set<long>::set<long>((__int64 *)v60, v18);
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>((char **)v55);
    *(_QWORD *)&v70 = this + 279;
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 279));
    v19 = *a6;
    *(_OWORD *)v55 = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v71,
      (__int64)this,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (__int128 *)v55,
      v19,
      a7);
    *(_OWORD *)v55 = *(_OWORD *)a6;
    *(_OWORD *)v69 = *v59;
    v68 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)this,
                   (__int64)v69,
                   (__int64)v55,
                   a7);
    v21 = Statements;
    if ( Statements >= 0 )
    {
      if ( a10 < 0 )
      {
        v23 = Microsoft::Diagnostics::SqliteStatement::Bind<long &,long &>(
                this[290],
                (Microsoft::Diagnostics::SqliteBoundStatement *)v77);
        v24 = 2;
      }
      else
      {
        v22 = this[291];
        Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteStatement::BindImpl<long &,long &>((Microsoft::Diagnostics::SqliteStatement *)v22);
        Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
          (Microsoft::Diagnostics::SqliteBoundStatement *)v76,
          *(struct sqlite3_stmt **)v22,
          v22[2]);
        v23 = (Microsoft::Diagnostics::SqliteBoundStatement *)v76;
        v24 = 5;
      }
      v65[0] = *(__int64 **)v23;
      v65[1] = *((__int64 **)v23 + 1);
      *(_QWORD *)v23 = 0LL;
      *((_QWORD *)v23 + 1) = 0LL;
      v66 = *((_DWORD *)v23 + 4);
      if ( (v24 & 2) != 0 )
      {
        v24 &= ~2u;
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v77);
      }
      if ( (v24 & 1) != 0 )
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v76);
      if ( a9 > (unsigned __int64)((a11[2] - *a11) / 272) )
      {
        if ( (unsigned __int64)a9 > 0xF0F0F0F0F0F0F0LL )
          std::_Xlength_error("vector<T> too long");
        std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Reallocate_exactly(a11, a9);
      }
      while ( 1 )
      {
        Microsoft::Diagnostics::SqliteBoundStatement::Step(v65, (__int64)v57);
        if ( !v58 )
        {
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
          v71[48] = 1;
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v65);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
          return 0LL;
        }
        ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)this);
        v28 = ApiAvailable;
        if ( ApiAvailable < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1EA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)ApiAvailable);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v65);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
          return v28;
        }
        v29 = (char *)Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v57, v26, v27);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v57, (__int64 *)&v72, v30);
        v55[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v57, v31, v32);
        v69[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v57, v33, v34);
        LODWORD(v59) = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v57, v35, v36);
        v54[0] = Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v57, v37, v38);
        v53 = (unsigned int)Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v57, v39, v40) == 1;
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v57, (__int64 *)&v73, v41);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v57, (__int64 *)&v74, v42);
        Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(v57, (__int64 *)&v75, v43);
        Microsoft::Diagnostics::SqliteQueryResult::Next<long>((__int64)v57, v44, v45);
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          this + 256,
          &v67,
          &v59);
        v46 = v67;
        if ( v67 == *v47 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v65);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
          return 2147549183LL;
        }
        std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
          v56,
          &v68,
          v54);
        v49 = v68;
        if ( (char *)v68 == v56[0] )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1FC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)0x8000FFFFLL);
          std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v65);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
          std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
          std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
          std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
          return 2147549183LL;
        }
        v61 = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        v64 = 0LL;
        EventTagsAndCategories = Microsoft::Diagnostics::EventTranscriptManager::FetchEventTagsAndCategories(
                                   this,
                                   v48,
                                   (__int64)&v61,
                                   (__int64)&v63);
        v51 = EventTagsAndCategories;
        if ( EventTagsAndCategories < 0 )
          break;
        v78[0] = (char *)v69[0];
        v78[1] = v29;
        v78[2] = (char *)v55[0];
        *(_OWORD *)v55 = v72;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v79, (__int64)v55);
        std::wstring::wstring((__int64)v80, v46 + 40);
        std::wstring::wstring((__int64)v81, v49 + 40);
        v82 = v61;
        v83 = v62;
        v61 = 0LL;
        v62 = 0LL;
        v84 = v63;
        v85 = v64;
        v63 = 0LL;
        v64 = 0LL;
        v86 = v53;
        *(_OWORD *)v55 = v73;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v87, (__int64)v55);
        *(_OWORD *)v55 = v74;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v88, (__int64)v55);
        *(_OWORD *)v55 = v75;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v89, (__int64)v55);
        v52 = a11[1];
        if ( a11[2] == v52 )
        {
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
            a11,
            a11[1],
            (__int64)v78);
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(v52, (__int64)v78);
          a11[1] += 272LL;
        }
        Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::~TranscriptRecord(v78);
        std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x200,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)EventTagsAndCategories);
      if ( (_QWORD)v63 )
        std::_Deallocate<16,0>((char *)v63, (const struct std::nothrow_t *)((v64 - v63) & 0xFFFFFFFFFFFFFFFCuLL));
      if ( (_QWORD)v61 )
        std::_Deallocate<16,0>((char *)v61, (const struct std::nothrow_t *)((v62 - v61) & 0xFFFFFFFFFFFFFFFCuLL));
      std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v57);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v65);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
      return v51;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v71);
      std::_Mutex_base::unlock((std::_Mutex_base *)(this + 279));
      std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::~_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>(v60);
      std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>(v56);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)ApiConnection);
    return v16;
  }
}
