/*
 * XREFs of ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18021C558
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800DAEE0 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___::_lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___ @ 0x1800291A0 (wil--details--lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___--_lambda_call__lambda_2be1.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180215718 (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802167C8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216CF4 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022400C (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchKnownTags(__int64 a1, _OWORD *a2, __int64 a3)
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
  _QWORD *v16; // r8
  int v17; // eax
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  int v21; // eax
  int v22; // r15d
  __int64 v23; // rsi
  __int64 v24; // r14
  __int64 v25; // rcx
  ULONGLONG v26; // rax
  int v27; // eax
  unsigned int v28; // edi
  int v29; // eax
  int v30; // eax
  __int128 v31; // [rsp+40h] [rbp-138h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v33; // [rsp+60h] [rbp-118h]
  __int128 v34; // [rsp+70h] [rbp-108h] BYREF
  __int128 v35; // [rsp+80h] [rbp-F8h]
  __int64 v36; // [rsp+90h] [rbp-E8h]
  int v37[12]; // [rsp+98h] [rbp-E0h] BYREF
  char v38; // [rsp+C8h] [rbp-B0h]
  _QWORD v39[4]; // [rsp+D0h] [rbp-A8h] BYREF
  int v40; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v41[32]; // [rsp+F8h] [rbp-80h] BYREF
  _BYTE v42[40]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v36 = -2LL;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v7 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v10 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
      v33 = a1 + 1968;
      v11 = _Mtx_lock((_Mtx_t)(a1 + 1968));
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = &qword_1803875E8;
      if ( (unsigned __int64)qword_180387600 >= 8 )
        v12 = (__int64 *)qword_1803875E8;
      *(_QWORD *)&v31 = v12;
      *((_QWORD *)&v31 + 1) = qword_1803875F8;
      *(_OWORD *)UnbiasedTime = v31;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v37,
        a1,
        3,
        0,
        (ULONGLONG)UnbiasedTime,
        0,
        0);
      Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
      v14 = Statements;
      if ( Statements >= 0 )
      {
        *(_QWORD *)&v31 = a1;
        BYTE8(v31) = 1;
        *(_OWORD *)UnbiasedTime = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v39, (__int64)UnbiasedTime);
        v16 = v39;
        if ( v39[3] >= 0x10uLL )
          v16 = (_QWORD *)v39[0];
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)(a1 + 56) + 80LL))(
                *(_QWORD *)(a1 + 2080),
                1LL,
                v16);
        v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                v17,
                *(struct sqlite3 **)(a1 + 1960));
        v19 = v18;
        if ( v18 >= 0 )
        {
          while ( 1 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2080));
            if ( v21 != 100 )
              break;
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(
                    *(_QWORD *)(a1 + 2080),
                    0LL);
            v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 288LL))(
                    *(_QWORD *)(a1 + 2080),
                    1LL);
            v24 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 56) + 288LL))(
                    *(_QWORD *)(a1 + 2080),
                    2LL);
            v40 = v22;
            *(_QWORD *)&v35 = v23;
            v25 = -1LL;
            do
              ++v25;
            while ( *(_BYTE *)(v23 + v25) );
            *((_QWORD *)&v35 + 1) = v25;
            v34 = v35;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v41, (__int64)&v34);
            UnbiasedTime[0] = v24;
            v26 = -1LL;
            do
              ++v26;
            while ( *(_BYTE *)(v24 + v26) );
            UnbiasedTime[1] = v26;
            v34 = *(_OWORD *)UnbiasedTime;
            Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v42, (__int64)&v34);
            std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
              a3,
              (__int64)&v40);
            std::wstring::_Tidy_deallocate((__int64)v42);
            std::wstring::_Tidy_deallocate((__int64)v41);
          }
          v27 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                  v21,
                  *(struct sqlite3 **)(a1 + 1960));
          v28 = v27;
          if ( v27 >= 0 )
          {
            v38 = 1;
            std::string::_Tidy_deallocate((__int64)v39);
            wil::details::lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___::_lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___((__int64)&v31);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v37);
            v30 = _Mtx_unlock(v10);
            if ( v30 )
              std::_Throw_C_error(v30);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x283,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v27);
            std::string::_Tidy_deallocate((__int64)v39);
            wil::details::lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___::_lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___((__int64)&v31);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v37);
            v29 = _Mtx_unlock(v10);
            if ( v29 )
              std::_Throw_C_error(v29);
            result = v28;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x271,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v18);
          std::string::_Tidy_deallocate((__int64)v39);
          wil::details::lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___::_lambda_call__lambda_2be1e66f7f3193b46dd4f4b13b2ebcc4___((__int64)&v31);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v37);
          v20 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
          if ( v20 )
            std::_Throw_C_error(v20);
          result = v19;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x269,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)Statements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v37);
        v15 = _Mtx_unlock((_Mtx_t)(a1 + 1968));
        if ( v15 )
          std::_Throw_C_error(v15);
        result = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x264,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x28B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v8);
  }
  return result;
}
