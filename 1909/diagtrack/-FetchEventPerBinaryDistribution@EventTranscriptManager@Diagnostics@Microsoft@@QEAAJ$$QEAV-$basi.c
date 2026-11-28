/*
 * XREFs of ?FetchEventPerBinaryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JAEAV?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021B318
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800DA744 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___::_lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___ @ 0x180029260 (wil--details--lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___--_lambda_call__lambda_4dd5.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180215690 (--$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UBinar.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802167C8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216CF4 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18022192C (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 *     ?reserve@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAX_K@Z @ 0x18022816C (-reserve@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@U.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerBinaryDistribution(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  __int64 v5; // r14
  int ApiConnection; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v12; // rbx
  int v13; // eax
  char v14; // r9
  __int64 *v15; // rax
  int AnalyticsStatements; // eax
  unsigned int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // eax
  unsigned int v21; // esi
  int v22; // eax
  int v23; // eax
  __int64 v24; // rsi
  __int64 v25; // r14
  int v26; // r12d
  __int64 v27; // r15
  __int64 v28; // rcx
  ULONGLONG v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  int v32; // eax
  int v33; // eax
  __int128 v34; // [rsp+40h] [rbp-128h] BYREF
  __int64 v35; // [rsp+50h] [rbp-118h]
  ULONGLONG UnbiasedTime[2]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v37; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+80h] [rbp-E8h]
  __int64 v39; // [rsp+90h] [rbp-D8h]
  int v40[12]; // [rsp+98h] [rbp-D0h] BYREF
  char v41; // [rsp+C8h] [rbp-A0h]
  _BYTE v42[32]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v43[32]; // [rsp+F0h] [rbp-78h] BYREF
  int v44; // [rsp+110h] [rbp-58h]
  __int64 v45; // [rsp+118h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v39 = -2LL;
  v5 = a3;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v9 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v12 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
      v35 = a1 + 1968;
      v13 = _Mtx_lock((_Mtx_t)(a1 + 1968));
      if ( v13 )
        std::_Throw_C_error(v13);
      v14 = *(_QWORD *)(a2 + 16) != 0LL;
      v15 = &qword_1803875E8;
      if ( (unsigned __int64)qword_180387600 >= 8 )
        v15 = (__int64 *)qword_1803875E8;
      *(_QWORD *)&v34 = v15;
      *((_QWORD *)&v34 + 1) = qword_1803875F8;
      *(_OWORD *)UnbiasedTime = v34;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v40,
        a1,
        6,
        v14,
        (ULONGLONG)UnbiasedTime,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
      v17 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        *(_QWORD *)&v34 = a1;
        BYTE8(v34) = 1;
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
                *(_QWORD *)(a1 + 2104),
                1LL,
                (unsigned int)v5);
        v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                v19,
                *(struct sqlite3 **)(a1 + 1960));
        v21 = v20;
        if ( v20 >= 0 )
        {
          if ( (int)v5 > 0 )
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::reserve(a4, v5);
          while ( 1 )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2104));
            if ( v23 != 100 )
              break;
            v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 288LL))(
                    *(_QWORD *)(a1 + 2104),
                    0LL);
            v25 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 288LL))(
                    *(_QWORD *)(a1 + 2104),
                    1LL);
            v26 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(
                    *(_QWORD *)(a1 + 2104),
                    2LL);
            v27 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 232LL))(
                    *(_QWORD *)(a1 + 2104),
                    3LL);
            *(_QWORD *)&v38 = v24;
            v28 = -1LL;
            do
              ++v28;
            while ( *(_BYTE *)(v24 + v28) );
            *((_QWORD *)&v38 + 1) = v28;
            v37 = v38;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v42, (__int64)&v37);
            UnbiasedTime[0] = v25;
            v29 = -1LL;
            do
              ++v29;
            while ( *(_BYTE *)(v25 + v29) );
            UnbiasedTime[1] = v29;
            v37 = *(_OWORD *)UnbiasedTime;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v43, (__int64)&v37);
            v44 = v26;
            v45 = v27;
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
              a4,
              (__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v43);
            std::wstring::_Tidy_deallocate((__int64)v42);
          }
          v30 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                  v23,
                  *(struct sqlite3 **)(a1 + 1960));
          v31 = v30;
          if ( v30 >= 0 )
          {
            v41 = 1;
            wil::details::lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___::_lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___((__int64)&v34);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v40);
            v33 = _Mtx_unlock(v12);
            if ( v33 )
              std::_Throw_C_error(v33);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x331,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v30);
            wil::details::lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___::_lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___((__int64)&v34);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v40);
            v32 = _Mtx_unlock(v12);
            if ( v32 )
              std::_Throw_C_error(v32);
            result = v31;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x319,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v20);
          wil::details::lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___::_lambda_call__lambda_4dd56e53f7b2ca812f18cad9b3ea282c___((__int64)&v34);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v40);
          v22 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
          if ( v22 )
            std::_Throw_C_error(v22);
          result = v21;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x312,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v40);
        v18 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v18 )
          std::_Throw_C_error(v18);
        result = v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x339,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v10);
  }
  return result;
}
