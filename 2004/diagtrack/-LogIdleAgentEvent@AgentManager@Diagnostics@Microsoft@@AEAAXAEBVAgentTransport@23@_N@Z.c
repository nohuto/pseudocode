/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1801B898C
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B6718 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B8CE8 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7B6C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x180133AD0 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180141F74 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     McTemplateU0zztx_EventWriteTransfer @ 0x1801BB724 (McTemplateU0zztx_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        char a3)
{
  char v5; // r15
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // edx
  __int64 v14; // r9
  _QWORD *v15; // rdi
  __int64 v16; // rax
  int *v17; // rax
  int v18; // eax
  char v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20[8]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[984]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v25[3]; // [rsp+468h] [rbp+368h] BYREF
  char v26[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _DWORD *v27; // [rsp+4C0h] [rbp+3C0h]
  int v28; // [rsp+4C8h] [rbp+3C8h]
  int v29; // [rsp+4CCh] [rbp+3CCh]
  _QWORD *v30; // [rsp+4D0h] [rbp+3D0h]
  _DWORD v31[2]; // [rsp+4D8h] [rbp+3D8h] BYREF
  char *v32; // [rsp+4E0h] [rbp+3E0h]
  int v33; // [rsp+4E8h] [rbp+3E8h]
  int v34; // [rsp+4ECh] [rbp+3ECh]
  __m128i *v35; // [rsp+4F0h] [rbp+3F0h]
  int v36; // [rsp+4F8h] [rbp+3F8h]
  int v37; // [rsp+4FCh] [rbp+3FCh]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v20[0] = a3;
  v5 = 0;
  v21.m128i_i32[0] = 0;
  v6 = *((_QWORD *)a2 + 42);
  v7 = GetTickCount64() - v6;
  v22 = v7;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32769LL) )
  {
    v21.m128i_i64[0] = v7;
    v19 = a3;
    v8 = *((_QWORD *)a2 + 35);
    v9 = (_QWORD *)((char *)a2 + 264);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v35 = &v21;
    v36 = 8;
    v37 = 0;
    v32 = &v19;
    v33 = 1;
    v34 = 0;
    v27 = v31;
    v28 = 2;
    v29 = 0;
    v30 = v9;
    v31[0] = (unsigned __int16)(2 * v8);
    v31[1] = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_180325377,
      0LL,
      0LL,
      6u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    v10 = (_QWORD *)((char *)a2 + 264);
    v11 = *((_QWORD *)a2 + 35);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v21.m128i_i64[0] = (__int64)v10;
    v21.m128i_i64[1] = v11;
    v12 = std::wstring::wstring(&v23, &v21);
    LODWORD(v14) = (_DWORD)v12;
    v5 = 1;
    if ( (unsigned __int64)v12[3] >= 8 )
      v14 = *v12;
    McTemplateU0zztx_EventWriteTransfer(
      (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
      v13,
      (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_180382AD6],
      v14,
      a3,
      v7);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)&v23);
  v21.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v21.m128i_i64[1] = 22LL;
  v23 = v21;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v24,
    (__int64)&v23,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v15 = (_QWORD *)((char *)a2 + 264);
  v16 = v15[2];
  if ( v15[3] >= 8uLL )
    v15 = (_QWORD *)*v15;
  v23.m128i_i64[0] = (__int64)v15;
  v23.m128i_i64[1] = v16;
  v21.m128i_i64[0] = (__int64)L"AgentId";
  v21.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v24, v25, &v21, &v23);
  v23.m128i_i64[0] = (__int64)L"IsIdle";
  v23.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, v25, &v23, v20);
  v23.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v23.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v24, v25, &v23, (char *)&v22);
  v23 = 0LL;
  v17 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v21,
          (__int64)&v23);
  v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v24,
          *v17);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x344,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v18);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
}
