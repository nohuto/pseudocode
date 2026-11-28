/*
 * XREFs of ?FinalizeStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A530
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207568 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020AF34 (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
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
    v3 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 456))(*((_QWORD *)this + 191));
    v4 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v4);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 192));
    v6 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2118LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 193));
    v8 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2119LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v8);
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 188));
    v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2120LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v10);
    v11 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 189));
    v12 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2121LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v12);
    v13 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 190));
    v14 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v13);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2122LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
    v15 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 194));
    v16 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2123LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v16);
    v17 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 195));
    v18 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2124LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 196));
    v20 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v19);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2125LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v20);
    v21 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 197));
    v22 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v21);
    if ( v22 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2126LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v22);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 198));
    v24 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v23);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2127LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v24);
    v25 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 199));
    v26 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v25);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2128LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v26);
    v27 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)this + 7) + 456LL))(*((_QWORD *)this + 200));
    v28 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v27);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2129LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v28);
  }
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 189) = 0LL;
  *((_QWORD *)this + 190) = 0LL;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  *((_QWORD *)this + 193) = 0LL;
  *((_QWORD *)this + 194) = 0LL;
  *((_QWORD *)this + 195) = 0LL;
  *((_QWORD *)this + 196) = 0LL;
  *((_QWORD *)this + 197) = 0LL;
  *((_QWORD *)this + 198) = 0LL;
  *((_QWORD *)this + 199) = 0LL;
  *((_QWORD *)this + 200) = 0LL;
}
