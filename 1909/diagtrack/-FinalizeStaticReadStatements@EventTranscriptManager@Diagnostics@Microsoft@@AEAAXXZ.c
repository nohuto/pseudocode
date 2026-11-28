/*
 * XREFs of ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021DED8
 * Callers:
 *     ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180217DC4 (-CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18022400C (-PrepareStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  __int64 v1; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 456))(*((_QWORD *)this + 259));
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v3, *((struct sqlite3 **)this + 245));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3713LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 260));
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v5, *((struct sqlite3 **)this + 245));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3714LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 261));
    v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v7, *((struct sqlite3 **)this + 245));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3715LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
  }
  *((_QWORD *)this + 259) = 0LL;
  *((_QWORD *)this + 260) = 0LL;
  *((_QWORD *)this + 261) = 0LL;
}
