/*
 * XREFs of ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180195FD0
 * Callers:
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18012EF3C (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196510 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180196FDC (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x180197D94 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004B088 (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18004B154 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x18009A1B0 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180140F00 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801411B4 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180196404 (-ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@V-$basic_string_.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AE248 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801AE440 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(
        __int64 a1,
        __int64 *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __int128 *v7; // rbx
  __int128 *v8; // rdi
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-608h]
  int v14; // [rsp+20h] [rbp-608h]
  _BYTE v15[16]; // [rsp+40h] [rbp-5E8h] BYREF
  __int128 v16; // [rsp+50h] [rbp-5D8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-5C8h] BYREF
  __int128 v18; // [rsp+70h] [rbp-5B8h] BYREF
  __int64 v19; // [rsp+80h] [rbp-5A8h]
  _BYTE v20[56]; // [rsp+88h] [rbp-5A0h] BYREF
  _BYTE v21[64]; // [rsp+C0h] [rbp-568h] BYREF
  _BYTE v22[984]; // [rsp+100h] [rbp-528h] BYREF
  _BYTE v23[296]; // [rsp+4D8h] [rbp-150h] BYREF
  char v24; // [rsp+600h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  v19 = -2LL;
  v15[0] = a3;
  v5 = *a2;
  if ( *a2 )
  {
    try
    {
      *(_QWORD *)&v16 = L"ErrorCode";
      *((_QWORD *)&v16 + 1) = 9LL;
      v17 = v16;
      *(_QWORD *)&v16 = L"SnapshotManager_ConfigureHeapSnapshotByProcessName_0";
      *((_QWORD *)&v16 + 1) = 52LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v22, &v16, (const void **)&v17, a4, 0, 0);
      *(_QWORD *)&v16 = L"Enable";
      *((_QWORD *)&v16 + 1) = 6LL;
      v17 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
        (__int64)v22,
        (__int64)v23,
        (__m128i *)&v17,
        (__int64)v15);
      *(_QWORD *)&v16 = v5;
      *(_QWORD *)&v17 = L"ProcessNameCount";
      *((_QWORD *)&v17 + 1) = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>(
        (__int64)v22,
        (__int64)v23,
        (__m128i *)&v17,
        (__int64)&v16);
      *(_QWORD *)&v17 = L"ProcessNames";
      *((_QWORD *)&v17 + 1) = 12LL;
      LOBYTE(v13) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v22, v20, v23, &v17, v13);
      v8 = (__int128 *)a2[1];
      v7 = &v8[v5];
      while ( v8 != v7 )
      {
        *(_QWORD *)&v17 = &pwsz;
        *((_QWORD *)&v17 + 1) = 0LL;
        v18 = (unsigned __int64)&pwsz;
        LOBYTE(v14) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v22, v21, v20, &v18, v14);
        *(_QWORD *)&v16 = L"ProcessName";
        *((_QWORD *)&v16 + 1) = 11LL;
        v18 = v16;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v22,
          (__int64)v21,
          (__m128i *)&v18,
          v8++);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v20);
      v24 = 1;
      v18 = *(_OWORD *)a2;
      LOBYTE(v9) = v15[0];
      v10 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(xmmword_1803863A0, &v18, v9);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v24 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v22);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v22);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1DB,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
