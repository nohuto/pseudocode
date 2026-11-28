/*
 * XREFs of ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802077D4
 * Callers:
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x180207C00 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___::_ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___ @ 0x1800268C8 (wil--details--ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___--_ScopeExitFn__lambda_9c39.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802066C0 (--1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180206B08 (-Begin@AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DeleteEventTags(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  unsigned int v2; // ebx
  int v3; // eax
  int v4; // eax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  Microsoft::Diagnostics::EventTranscriptManager *v10; // [rsp+30h] [rbp-58h] BYREF
  __int16 v11; // [rsp+38h] [rbp-50h]
  Microsoft::Diagnostics::EventTranscriptManager *v12; // [rsp+40h] [rbp-48h] BYREF
  char v13; // [rsp+48h] [rbp-40h]
  __int64 v14; // [rsp+50h] [rbp-38h]
  _BYTE pData[32]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  if ( *((_BYTE *)this + 1492) )
  {
    v10 = this;
    v11 = 0;
    v3 = Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::Begin(&v10);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v12 = this;
      v13 = 1;
      v4 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 752LL))(*((_QWORD *)this + 195));
      if ( v4 == 13 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          TlgWrite(v5, &unk_1802BB309, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        v2 = wil::details::in1diag3::Return_Win32(
               retaddr,
               1549LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
               (const char *)0x10DA);
      }
      else
      {
        v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v4);
        v2 = v8;
        if ( v8 >= 0 )
          v2 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x610,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v8);
      }
      wil::details::ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___::_ScopeExitFn__lambda_9c3946fdf1f62189c7375f1262b29ce2___((__int64)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v3);
    }
    Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction((Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *)&v10);
  }
  else
  {
    v2 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5FB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v2;
}
