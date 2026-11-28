/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800CCE5C
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CD1C0 (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18004B154 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     McTemplateU0zztx @ 0x1800D09B4 (McTemplateU0zztx.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        unsigned __int8 a3)
{
  char v4; // si
  __int64 v5; // rbx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rax
  char *v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  _QWORD *v13; // r9
  char *v14; // rcx
  __int64 v15; // rax
  _DWORD *v16; // rax
  int v17; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  char v19[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v22[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v23; // [rsp+88h] [rbp-80h] BYREF
  int v24[246]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v25[3]; // [rsp+480h] [rbp+378h] BYREF
  _BYTE pData[32]; // [rsp+4B8h] [rbp+3B0h] BYREF
  _DWORD *v27; // [rsp+4D8h] [rbp+3D0h]
  int v28; // [rsp+4E0h] [rbp+3D8h]
  int v29; // [rsp+4E4h] [rbp+3DCh]
  _QWORD *v30; // [rsp+4E8h] [rbp+3E0h]
  _DWORD v31[2]; // [rsp+4F0h] [rbp+3E8h] BYREF
  unsigned __int8 *v32; // [rsp+4F8h] [rbp+3F0h]
  int v33; // [rsp+500h] [rbp+3F8h]
  int v34; // [rsp+504h] [rbp+3FCh]
  _QWORD *v35; // [rsp+508h] [rbp+400h]
  int v36; // [rsp+510h] [rbp+408h]
  int v37; // [rsp+514h] [rbp+40Ch]
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  v22[1] = -2LL;
  v19[0] = a3;
  v4 = 0;
  LODWORD(v21) = 0;
  v5 = *((_QWORD *)a2 + 42);
  v22[0] = GetTickCount64() - v5;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
  {
    v8 = *((_QWORD *)a2 + 35);
    v9 = (_QWORD *)((char *)a2 + 264);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v27 = v31;
    v28 = 2;
    v29 = 0;
    v30 = v9;
    v31[0] = 2 * v8;
    v31[1] = 0;
    v32 = (unsigned __int8 *)v19;
    v33 = 1;
    v34 = 0;
    v35 = v22;
    v36 = 8;
    v37 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE027, v6, v7, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    v10 = (char *)a2 + 264;
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v10 = (char *)*((_QWORD *)a2 + 33);
    v11 = *((_QWORD *)a2 + 35);
    v23.m128i_i64[0] = (__int64)v10;
    v23.m128i_i64[1] = v11;
    v20 = v23;
    v13 = (_QWORD *)std::wstring::wstring((__int64)&v23, (const void **)&v20);
    v4 = 1;
    v20 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_1803864AE];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    McTemplateU0zztx((unsigned __int8)v19[0], v12, v20.m128i_i32[0], (_DWORD)v13, v19[0], v22[0]);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)&v23);
  v23.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v23.m128i_i64[1] = 22LL;
  v20 = v23;
  LOBYTE(cData) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v24,
    (unsigned int)&v20,
    0x1000000,
    0,
    cData,
    0,
    0);
  v20.m128i_i64[0] = (__int64)L"AgentId";
  v20.m128i_i64[1] = 7LL;
  v14 = (char *)a2 + 264;
  if ( *((_QWORD *)a2 + 36) >= 8uLL )
    v14 = (char *)*((_QWORD *)a2 + 33);
  v15 = *((_QWORD *)a2 + 35);
  v23.m128i_i64[0] = (__int64)v14;
  v23.m128i_i64[1] = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v24,
    (__int64)v25,
    &v20,
    (__int128 *)v23.m128i_i8);
  v20.m128i_i64[0] = (__int64)L"IsIdle";
  v20.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, (__int64)v25, &v20, (__int64)v19);
  v20.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v20.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v20, (__int64)v22);
  v20 = 0LL;
  v16 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v21,
          (__int64)&v20);
  v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
          *v16);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      811LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v17);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
}
