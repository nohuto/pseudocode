/*
 * XREFs of ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FE20 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019056C (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801915AC (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801917D8 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800A2550 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018FC08 (-ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AFE48 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(
        __int64 a1,
        _QWORD *a2,
        char a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  int v15; // [rsp+20h] [rbp-548h]
  int v16; // [rsp+20h] [rbp-548h]
  _BYTE v17[16]; // [rsp+40h] [rbp-528h] BYREF
  __int128 v18; // [rsp+50h] [rbp-518h] BYREF
  __int128 v19; // [rsp+60h] [rbp-508h] BYREF
  __int128 v20; // [rsp+70h] [rbp-4F8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-4E8h]
  _BYTE v22[56]; // [rsp+88h] [rbp-4E0h] BYREF
  __m128i v23[4]; // [rsp+C0h] [rbp-4A8h] BYREF
  _BYTE v24[784]; // [rsp+100h] [rbp-468h] BYREF
  _BYTE v25[296]; // [rsp+410h] [rbp-158h] BYREF
  char v26; // [rsp+538h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v21 = -2LL;
  v17[0] = a3;
  if ( *a2 )
  {
    try
    {
      *(_QWORD *)&v18 = L"ErrorCode";
      *((_QWORD *)&v18 + 1) = 9LL;
      v19 = v18;
      *(_QWORD *)&v18 = L"SnapshotManager_ConfigureHeapSnapshotByPidFailed_0";
      *((_QWORD *)&v18 + 1) = 50LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v24, &v18, (__m128i *)&v19, a4, 0, 0);
      *(_QWORD *)&v18 = L"Enable";
      *((_QWORD *)&v18 + 1) = 6LL;
      v19 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
        (__int64)v24,
        (__int64)v25,
        (__m128i *)&v19,
        (__int64)v17);
      *(_QWORD *)&v18 = *a2;
      *(_QWORD *)&v19 = L"ProcessIdCount";
      *((_QWORD *)&v19 + 1) = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>(
        (__int64)v24,
        (__int64)v25,
        (__m128i *)&v19,
        (__int64)&v18);
      *(_QWORD *)&v19 = L"ProcessIds";
      *((_QWORD *)&v19 + 1) = 10LL;
      LOBYTE(v15) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v24, v22, v25, &v19, v15);
      v10 = 0LL;
      v6 = *a2;
      v9 = *a2;
      while ( v10 != v6 )
      {
        if ( v10 == v9 )
          goto LABEL_8;
        v7 = a2[1] + 4 * v10;
        *(_QWORD *)&v19 = &pwsz;
        *((_QWORD *)&v19 + 1) = 0LL;
        v20 = (unsigned __int64)&pwsz;
        LOBYTE(v16) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v24, v23, v22, &v20, v16);
        *(_QWORD *)&v18 = L"PID";
        *((_QWORD *)&v18 + 1) = 3LL;
        v20 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v24, v23, (__m128i *)&v20, v7);
        if ( v10 < 0 || (v9 = *a2, v10 == *a2) )
        {
LABEL_8:
          _o_terminate(v8);
          __debugbreak();
        }
        ++v10;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v22);
      v26 = 1;
      v20 = *(_OWORD *)a2;
      LOBYTE(v11) = v17[0];
      v12 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByPID(xmmword_180344FA0, &v20, v11);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v26 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v24);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v24);
        result = v13;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1BA,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
