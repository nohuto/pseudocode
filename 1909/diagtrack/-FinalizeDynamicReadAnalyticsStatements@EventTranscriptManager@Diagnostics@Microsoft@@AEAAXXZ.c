/*
 * XREFs of ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021D840
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180217DC4 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18022192C (-PrepareDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadAnalyticsStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v1; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 456))(*((_QWORD *)this + 262));
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v3, *((struct sqlite3 **)this + 245));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3663LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 263));
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v5, *((struct sqlite3 **)this + 245));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3664LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 264));
    v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v7, *((struct sqlite3 **)this + 245));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3665LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 265));
    v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v9,
            *((struct sqlite3 **)this + 245));
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3666LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 266));
    v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v11,
            *((struct sqlite3 **)this + 245));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3667LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
  }
  *((_QWORD *)this + 262) = 0LL;
  *((_QWORD *)this + 263) = 0LL;
  *((_QWORD *)this + 264) = 0LL;
  *((_QWORD *)this + 265) = 0LL;
  *((_QWORD *)this + 266) = 0LL;
}
