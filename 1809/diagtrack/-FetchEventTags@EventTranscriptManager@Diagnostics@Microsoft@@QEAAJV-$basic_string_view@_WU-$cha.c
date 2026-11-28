/*
 * XREFs of ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@JV?$allocator@J@std@@@5@@Z @ 0x1802094D0
 * Callers:
 *     ?FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAHPEAK@Z @ 0x1800E0740 (-FetchEventTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAHPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___::_ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___ @ 0x180026768 (wil--details--ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___--_ScopeExitFn__lambda_1062.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAAPEAW4_TDH_IN_TYPE@@QEAW42@AEBW42@@Z @ 0x18005682C (--$_Emplace_reallocate@AEBW4_TDH_IN_TYPE@@@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x180083634 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802064E8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020D960 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        _OWORD *a2,
        __int64 a3)
{
  int AdpiConnection; // eax
  unsigned int v7; // ebx
  int v9; // eax
  __int64 *v10; // rax
  int Statements; // eax
  unsigned int v12; // edi
  char *v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  _BYTE *v19; // rdx
  int v20; // eax
  unsigned __int64 v21[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v22[2]; // [rsp+50h] [rbp-69h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v24; // [rsp+70h] [rbp-49h]
  char *v25; // [rsp+78h] [rbp-41h]
  int v26[12]; // [rsp+80h] [rbp-39h] BYREF
  char v27; // [rsp+B0h] [rbp-9h]
  void *v28[4]; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v24 = -2LL;
  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  v7 = AdpiConnection;
  if ( AdpiConnection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x251,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v7;
  }
  v25 = (char *)this + 1728;
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v9 )
    std::_Throw_C_error(v9);
  v10 = &qword_180345F30;
  if ( (unsigned __int64)qword_180345F48 >= 8 )
    v10 = (__int64 *)qword_180345F30;
  v22[0] = (unsigned __int64)v10;
  v22[1] = qword_180345F40;
  *(_OWORD *)UnbiasedTime = *(_OWORD *)v22;
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
    (__int64)v26,
    (__int64)this,
    4,
    0,
    (ULONGLONG)UnbiasedTime,
    0,
    0);
  Statements = Microsoft::Diagnostics::EventTranscriptManager::PrepareStaticReadStatements(this);
  v12 = Statements;
  if ( Statements >= 0 )
  {
    UnbiasedTime[0] = (ULONGLONG)this;
    LOBYTE(UnbiasedTime[1]) = 1;
    *(_OWORD *)v22 = *a2;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v28, (__int64)v22);
    v13 = (char *)v28;
    if ( v28[3] >= (void *)0x10 )
      v13 = (char *)v28[0];
    v21[0] = 0LL;
    v22[0] = 0LL;
    SpookyHash::Hash128(v13, (unsigned __int64)v28[2], v21, v22);
    v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
            *((_QWORD *)this + 231),
            1LL,
            LODWORD(v21[0]));
    v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v14);
    v12 = v15;
    if ( v15 >= 0 )
    {
      while ( 1 )
      {
        v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 231));
        if ( v17 != 100 )
          break;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 224LL))(*((_QWORD *)this + 231), 0LL);
        LODWORD(v21[0]) = v18;
        v19 = *(_BYTE **)(a3 + 8);
        if ( *(_BYTE **)(a3 + 16) == v19 )
        {
          std::vector<enum _TDH_IN_TYPE>::_Emplace_reallocate<enum _TDH_IN_TYPE const &>((const void **)a3, v19, v21);
        }
        else
        {
          *(_DWORD *)v19 = v18;
          *(_QWORD *)(a3 + 8) += 4LL;
        }
      }
      v15 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
      v12 = v15;
      if ( v15 >= 0 )
      {
        v27 = 1;
        v12 = 0;
        goto LABEL_21;
      }
      v16 = 623LL;
    }
    else
    {
      v16 = 609LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_21:
    std::string::_Tidy_deallocate((__int64)v28);
    wil::details::ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___::_ScopeExitFn__lambda_10620685e97acf259797d66abe1059af___((__int64)UnbiasedTime);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x256,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_22:
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v26);
  v20 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v20 )
    std::_Throw_C_error(v20);
  return v12;
}
