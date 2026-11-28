/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801D70A4
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180016AE0 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJPEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801D7790 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJPEBVScenarioInst@23@A.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18013C8D4 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x18015D690 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        struct _Mtx_internal_imp_t **a4)
{
  __int64 v7; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h]
  GUID v15; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v16; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v17[381]; // [rsp+88h] [rbp-80h] BYREF
  char v18; // [rsp+205h] [rbp+FDh]
  _BYTE v19[64]; // [rsp+328h] [rbp+220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v14 = -2LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v17,
    (__int64)L"AoTNotRunning_0",
    0x800000000000LL,
    0,
    0,
    0,
    1);
  v18 |= 0x10u;
  *(_QWORD *)&v13 = L"ScenarioId";
  *((_QWORD *)&v13 + 1) = 10LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v19, &v13, v7);
  *(_QWORD *)&v13 = L"ScenarioInstanceId";
  *((_QWORD *)&v13 + 1) = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, (__int64)v19, &v13, a3 + 4);
  LOBYTE(v12) = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  *(_QWORD *)&v13 = L"IsThrottled";
  *((_QWORD *)&v13 + 1) = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v17, (__int64)v19, &v13, (__int64)&v12);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
  {
    v15 = GUID_NULL;
    OwnerScenarioId = &v15;
  }
  else
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a4, &v16);
  }
  *(_QWORD *)&v13 = L"AoTOwnedBy";
  *((_QWORD *)&v13 + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v17,
    (__int64)v19,
    &v13,
    (__int64)OwnerScenarioId);
  v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
          1,
          v9,
          v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      281LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
}
