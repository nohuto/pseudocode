/*
 * XREFs of ?FetchGeneralEtmStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUGeneralEtmStats@123@@Z @ 0x18021BEAC
 * Callers:
 *     ?FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_STATS@@@Z @ 0x1800DA55C (-FetchDiagnosticsStats@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAUtagUTC_GENERAL_DIAGNOSTICS_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___ @ 0x1800293A0 (wil--details--lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___--_lambda_call__lambda_a281.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802167C8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216CF4 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z @ 0x18021F0FC (-GetStoreFileSize@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJAEA_K@Z.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18022192C (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchGeneralEtmStats(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  int StoreFileSize; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int ApiConnection; // eax
  unsigned int v12; // ebx
  struct _Mtx_internal_imp_t *v13; // rbx
  int v14; // eax
  char v15; // r9
  __int64 *v16; // rax
  int AnalyticsStatements; // eax
  unsigned int v18; // esi
  int v19; // eax
  __int64 v20; // r14
  int v21; // eax
  int v22; // eax
  unsigned int v23; // esi
  int v24; // eax
  int v25; // r13d
  int v26; // eax
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  int v33; // eax
  __int64 v34; // r14
  int v35; // eax
  int v36; // eax
  unsigned int v37; // esi
  int v38; // eax
  signed __int64 v39; // rdx
  float v40; // xmm1_4
  float v41; // xmm0_4
  float v42; // xmm0_4
  int v43; // eax
  int v44; // eax
  unsigned int v45; // esi
  int v46; // eax
  int v47; // eax
  int v48; // eax
  unsigned int v49; // edi
  int v50; // eax
  int v51; // eax
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-78h] BYREF
  int v53[12]; // [rsp+60h] [rbp-68h] BYREF
  char v54; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v57; // [rsp+E8h] [rbp+20h]

  try
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a2 + 16) )
    {
      *(_QWORD *)a3 = -1LL;
    }
    else
    {
      SystemTimeAsFileTime = 0LL;
      StoreFileSize = Microsoft::Diagnostics::EventTranscriptManager::GetStoreFileSize(
                        (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                        (unsigned __int64 *)&SystemTimeAsFileTime);
      v8 = StoreFileSize;
      if ( StoreFileSize < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)StoreFileSize);
        return v8;
      }
      *(_FILETIME *)a3 = SystemTimeAsFileTime;
    }
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v12 = ApiConnection;
    if ( ApiConnection < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x357,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      return v12;
    }
    v13 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
    v57 = a1 + 1968;
    v14 = _Mtx_lock((_Mtx_t)(a1 + 1968));
    if ( v14 )
      std::_Throw_C_error(v14);
    v15 = *(_QWORD *)(a2 + 16) != 0LL;
    v16 = &qword_1803875E8;
    if ( (unsigned __int64)qword_180387600 >= 8 )
      v16 = (__int64 *)qword_1803875E8;
    UnbiasedTime[0] = (ULONGLONG)v16;
    UnbiasedTime[1] = qword_1803875F8;
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
      (__int64)v53,
      a1,
      7,
      v15,
      (ULONGLONG)UnbiasedTime,
      0,
      0);
    AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v18 = AnalyticsStatements;
    if ( AnalyticsStatements < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)AnalyticsStatements);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
      v19 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v19 )
        std::_Throw_C_error(v19);
      return v18;
    }
    UnbiasedTime[0] = a1;
    LOBYTE(UnbiasedTime[1]) = 1;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v20 = *(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL;
    v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 56) + 40LL))(
            *(_QWORD *)(a1 + 2112),
            1LL,
            *(_QWORD *)&SystemTimeAsFileTime - 6048000000000LL);
    v22 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v21,
            *(struct sqlite3 **)(a1 + 1960));
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v22);
      wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
      v24 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v24 )
        std::_Throw_C_error(v24);
      return v23;
    }
    v25 = 0;
    v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2112));
    if ( v26 == 100 )
    {
      v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 2112), 0LL);
    }
    else
    {
      v27 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v26,
              *(struct sqlite3 **)(a1 + 1960));
      v28 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x374,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v27);
        wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
        v29 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v29 )
          std::_Throw_C_error(v29);
        return v28;
      }
    }
    v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 56) + 40LL))(
            *(_QWORD *)(a1 + 2120),
            1LL,
            v20);
    v31 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v30,
            *(struct sqlite3 **)(a1 + 1960));
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x377,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v31);
      wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
      v33 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v33 )
        std::_Throw_C_error(v33);
      return v32;
    }
    v34 = 0LL;
    v35 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2120));
    if ( v35 == 100 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 232LL))(*(_QWORD *)(a1 + 2120), 0LL);
      v34 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 232LL))(*(_QWORD *)(a1 + 2120), 1LL);
    }
    else
    {
      v36 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)a1,
              v35,
              *(struct sqlite3 **)(a1 + 1960));
      v37 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x383,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v36);
        wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
        v38 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v38 )
          std::_Throw_C_error(v38);
        return v37;
      }
    }
    *(_QWORD *)(a3 + 8) = v6;
    if ( v34 <= v6 )
      v39 = 0LL;
    else
      v39 = (v34 - v6) / 0x23C34600uLL;
    if ( v39 )
    {
      v40 = (float)(int)v39;
      if ( v39 < 0 )
        v40 = v40 + 1.8446744e19;
      v41 = (float)v25 / v40;
    }
    else
    {
      v41 = 0.0;
    }
    if ( (unsigned __int64)v39 < 0x3C )
      v42 = FLOAT_N1_0;
    else
      v42 = (float)(v41 * 60.0) * 24.0;
    *(float *)(a3 + 20) = v42;
    v43 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(a1 + 56) + 40LL))(
            *(_QWORD *)(a1 + 2128),
            1LL,
            *(_QWORD *)&SystemTimeAsFileTime - 864000000000LL);
    v44 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v43,
            *(struct sqlite3 **)(a1 + 1960));
    v45 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x390,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v44);
      wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
      v46 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
      if ( v46 )
        std::_Throw_C_error(v46);
      return v45;
    }
    v47 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2128));
    if ( v47 == 100 )
    {
      *(_DWORD *)(a3 + 16) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(
                               *(_QWORD *)(a1 + 2128),
                               0LL);
LABEL_58:
      v54 = 1;
      wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
      v51 = _Mtx_unlock(v13);
      if ( v51 )
        std::_Throw_C_error(v51);
      return 0LL;
    }
    v48 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            (Microsoft::Diagnostics::EventTranscriptManager *)a1,
            v47,
            *(struct sqlite3 **)(a1 + 1960));
    v49 = v48;
    if ( v48 >= 0 )
      goto LABEL_58;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x399,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v48);
    wil::details::lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___::_lambda_call__lambda_a28121c7969717f5698417e9c462b3c8___((__int64)UnbiasedTime);
    Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v53);
    v50 = _Mtx_unlock(v13);
    if ( v50 )
      std::_Throw_C_error(v50);
    result = v49;
  }
  catch ( ... )
  {
    SystemTimeAsFileTime.dwLowDateTime = wil::details::in1diag3::Return_CaughtException(
                                           retaddr,
                                           (void *)0x39E,
                                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                                           v9);
    return SystemTimeAsFileTime.dwLowDateTime;
  }
  return result;
}
