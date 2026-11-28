/*
 * XREFs of ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180217EB8
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800D4794 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___ @ 0x18001EF44 (wil--details--lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___--_lambda_call__lambda_680b.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1802108D8 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180211908 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E34 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18021D840 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 *     ?VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1802216C8 (-VerifyReadApiAvailable@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@HV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@H@2@V?$allocator@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBH@Z @ 0x180222FFC (-find@-$_Tree@V-$_Tmap_traits@HV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?reserve@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18022330C (-reserve@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordsPage(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        __int64 a9)
{
  int ApiConnection; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  int v17; // eax
  int Statements; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 (__fastcall *v21)(__int64, __int64); // rax
  __int64 v22; // r14
  int v23; // eax
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  int v27; // r15d
  int v28; // eax
  int v29; // eax
  unsigned int v30; // edi
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned int v34; // edi
  int v35; // eax
  int v36; // eax
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  int v40; // eax
  int v41; // eax
  unsigned int v42; // edi
  int v43; // eax
  int ApiAvailable; // eax
  unsigned int v45; // edi
  int v46; // eax
  int v47; // eax
  __int64 v48; // r15
  __int64 v49; // r13
  int v50; // r12d
  _QWORD *v51; // r10
  int v52; // eax
  ULONGLONG v53; // rax
  int v54; // eax
  unsigned int v55; // edi
  int v56; // eax
  int v57; // eax
  _DWORD v58[4]; // [rsp+40h] [rbp-148h] BYREF
  __int128 v59; // [rsp+50h] [rbp-138h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v61; // [rsp+70h] [rbp-118h] BYREF
  __int128 v62; // [rsp+80h] [rbp-108h] BYREF
  __int64 v63; // [rsp+90h] [rbp-F8h]
  int v64[12]; // [rsp+98h] [rbp-F0h] BYREF
  char v65; // [rsp+C8h] [rbp-C0h]
  __int64 v66; // [rsp+D0h] [rbp-B8h]
  __int64 v67; // [rsp+D8h] [rbp-B0h]
  int v68; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+E8h] [rbp-A0h]
  __int64 v70; // [rsp+F0h] [rbp-98h]
  _BYTE v71[32]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v72[40]; // [rsp+118h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v66 = -2LL;
  v63 = a9;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v14 = ApiConnection;
    if ( ApiConnection < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      return v14;
    }
    v67 = a1 + 1968;
    v17 = _Mtx_lock((_Mtx_t)(a1 + 1968));
    if ( v17 )
      std::_Throw_C_error(v17);
    *(_OWORD *)UnbiasedTime = *a3;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v64,
      a1,
      1,
      *(_QWORD *)(a2 + 16) != 0LL,
      (ULONGLONG)UnbiasedTime,
      *a4,
      a5);
    *(_OWORD *)UnbiasedTime = *(_OWORD *)a4;
    v59 = *a3;
    Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadStatements(
                   (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                   a5);
    v19 = Statements;
    if ( Statements < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)Statements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
      v20 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v20 )
        std::_Throw_C_error(v20);
      return v19;
    }
    *(_QWORD *)&v59 = a1;
    BYTE8(v59) = 1;
    v21 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 32LL);
    if ( a8 < 0 )
    {
      v22 = *(_QWORD *)(a1 + 2056);
      v27 = a7;
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v21)(v22, 1LL, a7);
      v37 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v36,
              *(struct sqlite3 **)(a1 + 1960));
      v38 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v37);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v39 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v39 )
          std::_Throw_C_error(v39);
        return v38;
      }
      v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
              *(_QWORD *)(a1 + 2056),
              2LL,
              a6);
      v41 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v40,
              *(struct sqlite3 **)(a1 + 1960));
      v42 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FF,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v41);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v43 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v43 )
          std::_Throw_C_error(v43);
        return v42;
      }
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 2064);
      v23 = v21(v22, 1LL);
      v24 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v23,
              *(struct sqlite3 **)(a1 + 1960));
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v24);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v26 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v26 )
          std::_Throw_C_error(v26);
        return v25;
      }
      v27 = a7;
      v28 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
              *(_QWORD *)(a1 + 2064),
              2LL,
              a7);
      v29 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v28,
              *(struct sqlite3 **)(a1 + 1960));
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v29);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v31 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v31 )
          std::_Throw_C_error(v31);
        return v30;
      }
      v32 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
              *(_QWORD *)(a1 + 2064),
              3LL,
              a6);
      v33 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v32,
              *(struct sqlite3 **)(a1 + 1960));
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v33);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v35 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v35 )
          std::_Throw_C_error(v35);
        return v34;
      }
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::reserve(a9, v27);
    while ( 1 )
    {
      ApiAvailable = Microsoft::Diagnostics::EventTranscriptManager::VerifyReadApiAvailable((Microsoft::Diagnostics::EventTranscriptManager *)a1);
      v45 = ApiAvailable;
      if ( ApiAvailable < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x209,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)ApiAvailable);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v46 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v46 )
          std::_Throw_C_error(v46);
        return v45;
      }
      v47 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 56) + 752LL))(v22);
      if ( v47 != 100 )
        break;
      *(_QWORD *)&v62 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 56) + 232LL))(v22, 0LL);
      v48 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 288LL))(v22, 1LL);
      v49 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 232LL))(v22, 2LL);
      v50 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(v22, 3LL);
      v58[0] = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(v22, 4LL);
      std::_Tree<std::_Tmap_traits<int,std::wstring,std::less<int>,std::allocator<std::pair<int const,std::wstring>>,0>>::find(
        a1 + 1848,
        &v61,
        v58);
      if ( v61 == *v51 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x215,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
        v52 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v52 )
          std::_Throw_C_error(v52);
        return 2147549183LL;
      }
      v68 = v50;
      v69 = v62;
      v70 = v49;
      UnbiasedTime[0] = v48;
      v53 = -1LL;
      do
        ++v53;
      while ( *(_BYTE *)(v48 + v53) );
      UnbiasedTime[1] = v53;
      v62 = *(_OWORD *)UnbiasedTime;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v71, (__int64)&v62);
      std::wstring::wstring((__int64)v72);
      std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        v63,
        (__int64)&v68);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v71);
    }
    v54 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v47,
            *(struct sqlite3 **)(a1 + 1960));
    v55 = v54;
    if ( v54 >= 0 )
    {
      v65 = 1;
      wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
      v57 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v57 )
        std::_Throw_C_error(v57);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v54);
      wil::details::lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___::_lambda_call__lambda_680b5f0d87c62760e42b2c1665b17ca5___((__int64)&v59);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v64);
      v56 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v56 )
        std::_Throw_C_error(v56);
      result = v55;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x225,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
