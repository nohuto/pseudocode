/*
 * XREFs of ?FetchEventPerCategoryDistribution@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1802168DC
 * Callers:
 *     ?FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT_TAG_STATS@@PEAK@Z @ 0x1800D3594 (-FetchEventPerCategoryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAUtagUTC_EVENT.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___::_lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___ @ 0x18001EFC4 (wil--details--lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___--_lambda_call__lambda_7dd7.c)
 *     _lambda_7dd79785c8d70f23379645de8d55b076_::operator() @ 0x18001F858 (_lambda_7dd79785c8d70f23379645de8d55b076_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180106408 (--$_Emplace_reallocate@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UT.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x180211908 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180211E34 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18021CA6C (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 *     ?_Reallocate_exactly@?$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x180222960 (-_Reallocate_exactly@-$vector@UTagEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$al.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventPerCategoryDistribution(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int ApiConnection; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  char v12; // r9
  __int64 *v13; // rax
  int AnalyticsStatements; // eax
  unsigned int v15; // r14d
  int v16; // eax
  int v17; // eax
  unsigned int v18; // r14d
  _BYTE *v19; // rdx
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  int v23; // eax
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-68h] BYREF
  int v25[12]; // [rsp+60h] [rbp-58h] BYREF
  char v26; // [rsp+90h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  unsigned __int64 v28; // [rsp+D8h] [rbp+20h] BYREF

  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v7 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v10 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
      v11 = _Mtx_lock((_Mtx_t)(a1 + 1968));
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = *(_QWORD *)(a2 + 16) != 0LL;
      v13 = &qword_180382410;
      if ( (unsigned __int64)qword_180382428 >= 8 )
        v13 = (__int64 *)qword_180382410;
      UnbiasedTime[0] = (ULONGLONG)v13;
      UnbiasedTime[1] = qword_180382420;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v25,
        a1,
        5,
        v12,
        (ULONGLONG)UnbiasedTime,
        0,
        0);
      AnalyticsStatements = Microsoft::Diagnostics::EventTranscriptManager::PrepareDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
      v15 = AnalyticsStatements;
      if ( AnalyticsStatements >= 0 )
      {
        UnbiasedTime[0] = a1;
        LOBYTE(UnbiasedTime[1]) = 1;
        if ( (unsigned __int64)((__int64)(*(_QWORD *)(a3 + 16) - *(_QWORD *)a3) >> 3) < 7 )
          std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Reallocate_exactly(a3);
        while ( 1 )
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2096));
          if ( v17 != 100 )
            break;
          v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(*(_QWORD *)(a1 + 2096), 0LL);
          v28 = __PAIR64__(
                  (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 224LL))(
                    *(_QWORD *)(a1 + 2096),
                    1LL),
                  v18);
          v19 = *(_BYTE **)(a3 + 8);
          if ( *(_BYTE **)(a3 + 16) == v19 )
          {
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagEventStats>(
              (void **)a3,
              v19,
              (__int64 *)&v28);
          }
          else
          {
            *(_QWORD *)v19 = v28;
            *(_QWORD *)(a3 + 8) += 8LL;
          }
        }
        v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                v17,
                *(struct sqlite3 **)(a1 + 1960));
        v21 = v20;
        if ( v20 >= 0 )
        {
          v26 = 1;
          wil::details::lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___::_lambda_call__lambda_7dd79785c8d70f23379645de8d55b076___((__int64)UnbiasedTime);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
          v23 = _Mtx_unlock(v10);
          if ( v23 )
            std::_Throw_C_error(v23);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v20);
          LOBYTE(UnbiasedTime[1]) = 0;
          lambda_7dd79785c8d70f23379645de8d55b076_::operator()((struct sqlite3 ***)UnbiasedTime);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
          v22 = _Mtx_unlock(v10);
          if ( v22 )
            std::_Throw_C_error(v22);
          result = v21;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)AnalyticsStatements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
        v16 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v16 )
          std::_Throw_C_error(v16);
        result = v15;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(v28) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2F9,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                     v8);
    return (unsigned int)v28;
  }
  return result;
}
