/*
 * XREFs of ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x18021BAB4
 * Callers:
 *     ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAJPEAK@Z @ 0x1800DACCC (-FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAJPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___ @ 0x180029400 (wil--details--lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___--_lambda_call__lambda_df3f.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180077AA4 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x1800D1128 (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802167C8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216CF4 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802206F4 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022400C (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags(__int64 a1, _OWORD *a2, __int64 a3)
{
  int ApiConnection; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 *v12; // rax
  int Statements; // eax
  unsigned int v14; // r14d
  int v15; // eax
  char *v16; // rcx
  int v17; // eax
  int v18; // eax
  unsigned int v19; // r14d
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _BYTE *v23; // rdx
  int v24; // eax
  unsigned int v25; // edi
  int v26; // eax
  int v27; // eax
  unsigned __int64 v28[2]; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v30[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  int v33[12]; // [rsp+80h] [rbp-88h] BYREF
  char v34; // [rsp+B0h] [rbp-58h]
  void *v35[4]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v31 = -2LL;
  try
  {
    ApiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadApiConnection((Microsoft::Diagnostics::EventTranscriptManager *)a1);
    v7 = ApiConnection;
    if ( ApiConnection >= 0 )
    {
      v10 = (struct _Mtx_internal_imp_t *)(a1 + 1968);
      v32 = a1 + 1968;
      v11 = _Mtx_lock((_Mtx_t)(a1 + 1968));
      if ( v11 )
        std::_Throw_C_error(v11);
      v12 = &qword_1803875E8;
      if ( (unsigned __int64)qword_180387600 >= 8 )
        v12 = (__int64 *)qword_1803875E8;
      UnbiasedTime[0] = (ULONGLONG)v12;
      UnbiasedTime[1] = qword_1803875F8;
      Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
        (__int64)v33,
        a1,
        4,
        0,
        (ULONGLONG)UnbiasedTime,
        0,
        0);
      Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)a1);
      v14 = Statements;
      if ( Statements >= 0 )
      {
        UnbiasedTime[0] = a1;
        LOBYTE(UnbiasedTime[1]) = 1;
        *(_OWORD *)v30 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v35, (__int64)v30);
        v16 = (char *)v35;
        if ( v35[3] >= (void *)0x10 )
          v16 = (char *)v35[0];
        v28[0] = 0LL;
        v30[0] = 0LL;
        SpookyHash::Hash128(v16, (unsigned __int64)v35[2], v28, v30);
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 56) + 32LL))(
                *(_QWORD *)(a1 + 2088),
                1LL,
                LODWORD(v28[0]));
        v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                v17,
                *(struct sqlite3 **)(a1 + 1960));
        v19 = v18;
        if ( v18 >= 0 )
        {
          while ( 1 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 56) + 752LL))(*(_QWORD *)(a1 + 2088));
            if ( v21 != 100 )
              break;
            v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 56) + 224LL))(
                    *(_QWORD *)(a1 + 2088),
                    0LL);
            LODWORD(v28[0]) = v22;
            v23 = *(_BYTE **)(a3 + 8);
            if ( *(_BYTE **)(a3 + 16) == v23 )
            {
              std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>(
                (void **)a3,
                v23,
                (unsigned int *)v28);
            }
            else
            {
              *(_DWORD *)v23 = v22;
              *(_QWORD *)(a3 + 8) += 4LL;
            }
          }
          v24 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
                  (Microsoft::Diagnostics::EventTranscriptManager *)a1,
                  v21,
                  *(struct sqlite3 **)(a1 + 1960));
          v25 = v24;
          if ( v24 >= 0 )
          {
            v34 = 1;
            std::string::_Tidy_deallocate((__int64)v35);
            wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___((__int64)UnbiasedTime);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v33);
            v27 = _Mtx_unlock(v10);
            if ( v27 )
              std::_Throw_C_error(v27);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2BB,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)(unsigned int)v24);
            std::string::_Tidy_deallocate((__int64)v35);
            wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___((__int64)UnbiasedTime);
            Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v33);
            v26 = _Mtx_unlock(v10);
            if ( v26 )
              std::_Throw_C_error(v26);
            result = v25;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AD,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v18);
          std::string::_Tidy_deallocate((__int64)v35);
          wil::details::lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___::_lambda_call__lambda_df3f215b38abbd3e3af7e275a5659bc3___((__int64)UnbiasedTime);
          Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v33);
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
          (void *)0x2A2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)Statements);
        Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v33);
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
        (void *)0x29D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)ApiConnection);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v8);
  }
  return result;
}
