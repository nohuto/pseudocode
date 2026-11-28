/*
 * XREFs of ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021DAE8
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180217C38 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021FB90 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x1802265F4 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::FinalizeStatements(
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
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 456))(*((_QWORD *)this + 219));
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v3, *((struct sqlite3 **)this + 215));
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2624LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 220));
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v5, *((struct sqlite3 **)this + 215));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2625LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 221));
    v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(this, v7, *((struct sqlite3 **)this + 215));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2626LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 216));
    v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v9,
            *((struct sqlite3 **)this + 215));
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2627LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 217));
    v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v11,
            *((struct sqlite3 **)this + 215));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2628LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 218));
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v13,
            *((struct sqlite3 **)this + 215));
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2629LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 222));
    v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v15,
            *((struct sqlite3 **)this + 215));
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2630LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
    v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 223));
    v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v17,
            *((struct sqlite3 **)this + 215));
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2631LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 224));
    v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v19,
            *((struct sqlite3 **)this + 215));
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2632LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v20);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 225));
    v22 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v21,
            *((struct sqlite3 **)this + 215));
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2633LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v22);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 226));
    v24 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v23,
            *((struct sqlite3 **)this + 215));
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2634LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v24);
    v25 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 227));
    v26 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v25,
            *((struct sqlite3 **)this + 215));
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2635LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v26);
    v27 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 228));
    v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
            this,
            v27,
            *((struct sqlite3 **)this + 215));
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2636LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v28);
  }
  *((_QWORD *)this + 216) = 0LL;
  *((_QWORD *)this + 217) = 0LL;
  *((_QWORD *)this + 218) = 0LL;
  *((_QWORD *)this + 219) = 0LL;
  *((_QWORD *)this + 220) = 0LL;
  *((_QWORD *)this + 221) = 0LL;
  *((_QWORD *)this + 222) = 0LL;
  *((_QWORD *)this + 223) = 0LL;
  *((_QWORD *)this + 224) = 0LL;
  *((_QWORD *)this + 225) = 0LL;
  *((_QWORD *)this + 226) = 0LL;
  *((_QWORD *)this + 227) = 0LL;
  *((_QWORD *)this + 228) = 0LL;
}
