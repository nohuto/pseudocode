/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x180266914
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180266B50 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180267900 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180040D84 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018ED08 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEF9C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        struct _Mtx_internal_imp_t **a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  struct _GUID *OwnerScenarioId; // rax
  _DWORD *v10; // rax
  int v11; // eax
  char v12[8]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v13; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  _QWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  GUID v16; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v17; // [rsp+78h] [rbp-90h] BYREF
  int v18[246]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v19[56]; // [rsp+460h] [rbp+358h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C0h] [rbp+3B8h]

  v15[1] = -2LL;
  v13.m128i_i64[1] = (__int64)L"AoTNotRunning_0";
  v14 = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v18,
    (__int128 *)&v13.m128i_u64[1],
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v7 = *a2;
  v13.m128i_i64[1] = (__int64)L"ScenarioId";
  v14 = 10LL;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v18,
    (__int64)v19,
    (__m128i *)&v13.m128i_u64[1],
    v8);
  v13.m128i_i64[1] = (__int64)L"ScenarioInstanceId";
  v14 = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v18,
    (__int64)v19,
    (__m128i *)&v13.m128i_u64[1],
    a3 + 12);
  v12[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  v13.m128i_i64[1] = (__int64)L"IsThrottled";
  v14 = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
    (__int64)v18,
    (__int64)v19,
    (__m128i *)&v13.m128i_u64[1],
    (__int64)v12);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
  {
    v16 = GUID_NULL;
    OwnerScenarioId = &v16;
  }
  else
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a4, &v17);
  }
  v13.m128i_i64[1] = (__int64)L"AoTOwnedBy";
  v14 = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v18,
    (__int64)v19,
    (__m128i *)&v13.m128i_u64[1],
    (__int64)OwnerScenarioId);
  v16 = 0LL;
  v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          v15,
          (__int64)&v16);
  v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
          *v10);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      369LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
}
