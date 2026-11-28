/*
 * XREFs of ?LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1800B4094
 * Callers:
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B5864 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(_QWORD *a1, int a2)
{
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // eax
  char v6; // [rsp+28h] [rbp-E0h]
  char v7; // [rsp+30h] [rbp-D8h]
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v11[672]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[64]; // [rsp+308h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v10[1] = -2LL;
  LODWORD(v8) = a2;
  v7 = 0;
  v6 = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v11,
    L"AgentConnectionTerminated_0",
    0x400000000000LL,
    0LL,
    v6,
    v7);
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v10[0] = (__int64)a1;
  *(_QWORD *)&v9 = L"AgentId";
  *((_QWORD *)&v9 + 1) = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>((__int64)v11, (__int64)v12, &v9, v10);
  *(_QWORD *)&v9 = L"ErrorCode";
  *((_QWORD *)&v9 + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, (__int64)v12, &v9, (__int64)&v8);
  v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         1,
         v3,
         v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      673LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
