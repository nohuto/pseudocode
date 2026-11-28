/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800D7154
 * Callers:
 *     _lambda_97833699daff75f0dd48f911253ae5b7_::operator() @ 0x18001E910 (_lambda_97833699daff75f0dd48f911253ae5b7_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D754C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McTemplateU0zztx @ 0x1800DA768 (McTemplateU0zztx.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        char a3)
{
  char v4; // si
  __int64 v5; // rbx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rax
  char *v10; // rdx
  __m128i v11; // xmm1
  int v12; // edx
  __m128i *v13; // r9
  __m128i *v14; // r8
  char *v15; // rcx
  __int64 v16; // rax
  _DWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  int v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v24; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v25; // [rsp+78h] [rbp-90h]
  __m128i v26; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  _BYTE v28[784]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v29[4]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _BYTE pData[32]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _DWORD *v31; // [rsp+418h] [rbp+310h]
  __int64 v32; // [rsp+420h] [rbp+318h]
  _QWORD *v33; // [rsp+428h] [rbp+320h]
  _DWORD v34[2]; // [rsp+430h] [rbp+328h] BYREF
  int *v35; // [rsp+438h] [rbp+330h]
  __int64 v36; // [rsp+440h] [rbp+338h]
  _QWORD *v37; // [rsp+448h] [rbp+340h]
  __int64 v38; // [rsp+450h] [rbp+348h]
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  v23[1] = -2LL;
  LOBYTE(v21) = a3;
  v4 = 0;
  LODWORD(v22) = 0;
  v5 = *((_QWORD *)a2 + 38);
  v23[0] = GetTickCount64() - v5;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8001uLL) )
  {
    v8 = *((_QWORD *)a2 + 35);
    v9 = (_QWORD *)((char *)a2 + 264);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v9 = (_QWORD *)*v9;
    v31 = v34;
    v32 = 2LL;
    v33 = v9;
    v34[0] = 2 * v8;
    v34[1] = 0;
    v35 = &v21;
    v36 = 1LL;
    v37 = v23;
    v38 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AFBCC, v6, v7, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    v10 = (char *)a2 + 264;
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v10 = (char *)*((_QWORD *)a2 + 33);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v26.m128i_i16[0] = 0;
    std::wstring::assign(v26.m128i_i8, v10, *((_QWORD *)a2 + 35));
    LODWORD(v22) = 1;
    v11 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    v24.m128i_i16[0] = 0;
    std::wstring::assign(v24.m128i_i8, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    v4 = 3;
    v13 = &v26;
    if ( si128.m128i_i64[1] >= 8uLL )
      LODWORD(v13) = v26.m128i_i32[0];
    v14 = &v24;
    if ( v25.m128i_i64[1] >= 8uLL )
      LODWORD(v14) = v24.m128i_i32[0];
    McTemplateU0zztx((unsigned __int8)v21, v12, (_DWORD)v14, (_DWORD)v13, v21, v23[0]);
  }
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)&v24);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)&v26);
  v26.m128i_i64[0] = (__int64)L"AgentIdleStateChange_0";
  v26.m128i_i64[1] = 22LL;
  v24 = v26;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v28,
    (__int128 *)v24.m128i_i8,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v24.m128i_i64[0] = (__int64)L"AgentId";
  v24.m128i_i64[1] = 7LL;
  v15 = (char *)a2 + 264;
  if ( *((_QWORD *)a2 + 36) >= 8uLL )
    v15 = (char *)*((_QWORD *)a2 + 33);
  v16 = *((_QWORD *)a2 + 35);
  v26.m128i_i64[0] = (__int64)v15;
  v26.m128i_i64[1] = v16;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v28,
    (__int64)v29,
    &v24,
    (__int128 *)v26.m128i_i8);
  v24.m128i_i64[0] = (__int64)L"IsIdle";
  v24.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, (__int64)v29, &v24, (__int64)&v21);
  v24.m128i_i64[0] = (__int64)L"IdleDurationMillis";
  v24.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v28, v29, &v24, (__int64)v23);
  v24 = 0LL;
  v17 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)&v22,
                    (unsigned __int8 **)&v24);
  v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
          *v17,
          v18,
          v19);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      848LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v20);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
}
