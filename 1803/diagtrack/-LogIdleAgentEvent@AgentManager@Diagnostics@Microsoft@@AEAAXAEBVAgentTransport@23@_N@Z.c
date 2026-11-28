/*
 * XREFs of ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1800B41C8
 * Callers:
 *     _lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_::operator() @ 0x1800B3370 (_lambda_52d64e2bc461ce2c9e5f6c6a8d9173e2_--operator().c)
 *     ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B443C (-LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     McTemplateU0zztx @ 0x1800B6408 (McTemplateU0zztx.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
        Microsoft::Diagnostics::AgentManager *this,
        const struct Microsoft::Diagnostics::AgentTransport *a2,
        char a3)
{
  __int64 v4; // rbx
  ULONGLONG TickCount64; // rax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r9
  char v9; // r10
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  _QWORD *v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  int v17; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+40h] [rbp-C8h] BYREF
  ULONGLONG v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[672]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v25[4]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v26[32]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v27[16]; // [rsp+368h] [rbp+260h] BYREF
  __int64 *v28; // [rsp+378h] [rbp+270h]
  __int64 v29; // [rsp+380h] [rbp+278h]
  ULONGLONG *v30; // [rsp+388h] [rbp+280h]
  __int64 v31; // [rsp+390h] [rbp+288h]
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v23[1] = -2LL;
  LOBYTE(v20) = a3;
  v4 = *((_QWORD *)a2 + 38);
  TickCount64 = GetTickCount64();
  v9 = TickCount64 - v4;
  v22 = TickCount64 - v4;
  if ( (unsigned int)hProvider > 4 )
  {
    v6 = 32769;
    if ( (qword_1802D0100 & 0x8001) != 0 && (qword_1802D0108 & 0x8001) == qword_1802D0108 )
    {
      v10 = (const WCHAR *)((char *)a2 + 264);
      if ( *((_QWORD *)a2 + 36) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v10);
      v28 = &v20;
      v29 = 1LL;
      v30 = &v22;
      v31 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E7CA, v11, v12, 5u, (EVENT_DATA_DESCRIPTOR *)v26);
      v9 = v22;
    }
  }
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x20) != 0 )
  {
    v13 = (_QWORD *)((char *)a2 + 264);
    if ( *((_QWORD *)a2 + 36) >= 8uLL )
      v13 = (_QWORD *)*v13;
    McTemplateU0zztx(
      v7,
      v6,
      (unsigned int)Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)],
      (_DWORD)v13,
      v20,
      v9);
  }
  LOBYTE(pData) = 0;
  LOBYTE(cData) = 0;
  LOBYTE(v8) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v24,
    L"AgentIdleStateChange_0",
    0x400000000000LL,
    v8,
    cData,
    pData);
  v14 = (_QWORD *)((char *)a2 + 264);
  if ( *((_QWORD *)a2 + 36) >= 8uLL )
    v14 = (_QWORD *)*v14;
  v23[0] = (__int64)v14;
  *(_QWORD *)&v21 = L"AgentId";
  *((_QWORD *)&v21 + 1) = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v24, (__int64)v25, &v21, v23);
  *(_QWORD *)&v21 = L"IsIdle";
  *((_QWORD *)&v21 + 1) = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v24, (__int64)v25, &v21, (__int64)&v20);
  *(_QWORD *)&v21 = L"IdleDurationMillis";
  *((_QWORD *)&v21 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v24, v25, &v21, (__int64)&v22);
  v17 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
          1,
          v15,
          v16);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      703LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v17);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
}
