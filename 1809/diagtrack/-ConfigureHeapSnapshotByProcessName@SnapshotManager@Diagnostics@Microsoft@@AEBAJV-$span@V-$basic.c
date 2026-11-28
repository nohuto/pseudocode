/*
 * XREFs of ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874
 * Callers:
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18012E9E8 (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018FE20 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18019095C (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1801917D8 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18005141C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??9details@gsl@@YA_NV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@01@0@Z @ 0x1800595D0 (--9details@gsl@@YA_NV-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@01@0@Z.c)
 *     ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C (--E-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ.c)
 *     ??$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_J@Z @ 0x1800A2550 (--$AddField@_J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??D?$span_iterator@V?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18018F4F8 (--D-$span_iterator@V-$span@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0-0@gsl@@$0A@@de.c)
 *     ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018FD14 (-ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@V-$basic_string_.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AFE48 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(
        __int64 a1,
        _QWORD *a2,
        char a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rax
  __int128 v7; // xmm6
  __int128 *v8; // rdi
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // [rsp+20h] [rbp-568h]
  int v14; // [rsp+20h] [rbp-568h]
  _BYTE v15[16]; // [rsp+40h] [rbp-548h] BYREF
  __int128 v16; // [rsp+50h] [rbp-538h] BYREF
  __int128 v17; // [rsp+60h] [rbp-528h] BYREF
  __int128 v18; // [rsp+70h] [rbp-518h] BYREF
  __int128 v19; // [rsp+80h] [rbp-508h] BYREF
  __int64 v20; // [rsp+90h] [rbp-4F8h]
  __int128 v21; // [rsp+A0h] [rbp-4E8h] BYREF
  _BYTE v22[56]; // [rsp+B0h] [rbp-4D8h] BYREF
  _BYTE v23[56]; // [rsp+E8h] [rbp-4A0h] BYREF
  _BYTE v24[784]; // [rsp+120h] [rbp-468h] BYREF
  _BYTE v25[296]; // [rsp+430h] [rbp-158h] BYREF
  char v26; // [rsp+558h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]

  v20 = -2LL;
  v15[0] = a3;
  if ( *a2 )
  {
    try
    {
      *(_QWORD *)&v16 = L"ErrorCode";
      *((_QWORD *)&v16 + 1) = 9LL;
      v18 = v16;
      *(_QWORD *)&v16 = L"SnapshotManager_ConfigureHeapSnapshotByProcessName_0";
      *((_QWORD *)&v16 + 1) = 52LL;
      v17 = v16;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v24, &v17, (__m128i *)&v18, a4, 0, 0);
      *(_QWORD *)&v16 = L"Enable";
      *((_QWORD *)&v16 + 1) = 6LL;
      v18 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
        (__int64)v24,
        (__int64)v25,
        (__m128i *)&v18,
        (__int64)v15);
      *(_QWORD *)&v16 = *a2;
      *(_QWORD *)&v17 = L"ProcessNameCount";
      *((_QWORD *)&v17 + 1) = 16LL;
      v18 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<__int64>(
        (__int64)v24,
        (__int64)v25,
        (__m128i *)&v18,
        (__int64)&v16);
      *(_QWORD *)&v17 = L"ProcessNames";
      *((_QWORD *)&v17 + 1) = 12LL;
      v18 = v17;
      LOBYTE(v13) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v24, v22, v25, &v18, v13);
      v16 = (unsigned __int64)a2;
      v6 = *a2;
      *(_QWORD *)&v17 = a2;
      *((_QWORD *)&v17 + 1) = v6;
      v7 = v17;
      while ( 1 )
      {
        v21 = v7;
        v19 = v16;
        if ( !gsl::details::operator!=(&v19, &v21) )
          break;
        v8 = (__int128 *)gsl::details::span_iterator<gsl::span<std::wstring_view,-1>,0>::operator*(&v16);
        *(_QWORD *)&v17 = &pwsz;
        *((_QWORD *)&v17 + 1) = 0LL;
        v19 = (unsigned __int64)&pwsz;
        LOBYTE(v14) = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(v24, v23, v22, &v19, v14);
        *(_QWORD *)&v18 = L"ProcessName";
        *((_QWORD *)&v18 + 1) = 11LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
          (__int64)v24,
          (__int64)v23,
          (__m128i *)&v19,
          v8);
        gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)&v16);
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v22);
      v26 = 1;
      v19 = *(_OWORD *)a2;
      LOBYTE(v9) = v15[0];
      v10 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(xmmword_180344FA0, &v19, v9);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v26 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v24);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v24);
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1DE,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
