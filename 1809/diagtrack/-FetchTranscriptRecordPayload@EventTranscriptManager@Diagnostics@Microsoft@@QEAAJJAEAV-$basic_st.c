/*
 * XREFs of ?FetchTranscriptRecordPayload@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180209AD8
 * Callers:
 *     ?FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEA_W@Z @ 0x1800E1C7C (-FetchTranscriptRecordPayload@UtcApiManager@Diagnostics@Microsoft@@QEAAJHPEAPEA_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___::_ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___ @ 0x1800268A8 (wil--details--ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___--_ScopeExitFn__lambda_883c.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@EnumDetails@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K2@Z @ 0x1802064E8 (--0QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@AEBV123@VQueryKind@Enu.c)
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020691C (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020D960 (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptRecordPayload(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        unsigned int a2,
        _OWORD *a3)
{
  int AdpiConnection; // eax
  unsigned int v7; // ebx
  int v9; // eax
  __int64 *v10; // rax
  int Statements; // eax
  unsigned int v12; // edi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int128 v21; // [rsp+48h] [rbp-59h] BYREF
  ULONGLONG UnbiasedTime[2]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v23; // [rsp+68h] [rbp-39h]
  char *v24; // [rsp+70h] [rbp-31h]
  int v25[12]; // [rsp+78h] [rbp-29h] BYREF
  char v26; // [rsp+A8h] [rbp+7h]
  _BYTE v27[32]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v23 = -2LL;
  AdpiConnection = Microsoft::Diagnostics::EventTranscriptManager::OpenReadAdpiConnection(this);
  v7 = AdpiConnection;
  if ( AdpiConnection < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)AdpiConnection);
    return v7;
  }
  v24 = (char *)this + 1728;
  v9 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v9 )
    std::_Throw_C_error(v9);
  v10 = &qword_180345F30;
  if ( (unsigned __int64)qword_180345F48 >= 8 )
    v10 = (__int64 *)qword_180345F30;
  *(_QWORD *)&v21 = v10;
  *((_QWORD *)&v21 + 1) = qword_180345F40;
  *(_OWORD *)UnbiasedTime = v21;
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::QueryTimeoutTracker(
    (__int64)v25,
    (__int64)this,
    2,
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
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*((_QWORD *)this + 7) + 32LL))(
            *((_QWORD *)this + 229),
            1LL,
            a2);
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = 514LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_16;
    }
    v16 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 229));
    if ( v16 == 100 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 7) + 288LL))(*((_QWORD *)this + 229), 0LL);
      *(_QWORD *)&v21 = v17;
      v18 = -1LL;
      do
        ++v18;
      while ( *(_BYTE *)(v17 + v18) );
      *((_QWORD *)&v21 + 1) = v18;
      v19 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v27, (__int64)&v21, 0xFDE9u);
      std::wstring::operator=(a3, v19);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    else
    {
      v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v16);
      v12 = v14;
      if ( v14 < 0 )
      {
        v15 = 524LL;
        goto LABEL_22;
      }
    }
    v26 = 1;
    v12 = 0;
LABEL_16:
    wil::details::ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___::_ScopeExitFn__lambda_883cc3e7977512533263b88632f3c971___((__int64)UnbiasedTime);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
    (const char *)(unsigned int)Statements);
LABEL_17:
  Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker::~QueryTimeoutTracker((Microsoft::Diagnostics::EventTranscriptManager::QueryTimeoutTracker *)v25);
  v20 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v20 )
    std::_Throw_C_error(v20);
  return v12;
}
