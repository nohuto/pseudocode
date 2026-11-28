/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x180243400
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180243630 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802442C0 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801879B0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801880A0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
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
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  char v14[8]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  _QWORD v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  GUID v18; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v19; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v20[784]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v21[64]; // [rsp+398h] [rbp+290h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+400h] [rbp+2F8h]

  v17[1] = -2LL;
  v15.m128i_i64[1] = (__int64)L"AoTNotRunning_0";
  v16 = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v20,
    (__int128 *)&v15.m128i_u64[1],
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v7 = *a2;
  v15.m128i_i64[1] = (__int64)L"ScenarioId";
  v16 = 10LL;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v20,
    (__int64)v21,
    (__m128i *)&v15.m128i_u64[1],
    v8);
  v15.m128i_i64[1] = (__int64)L"ScenarioInstanceId";
  v16 = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v20,
    (__int64)v21,
    (__m128i *)&v15.m128i_u64[1],
    a3 + 12);
  v14[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  v15.m128i_i64[1] = (__int64)L"IsThrottled";
  v16 = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>(
    (__int64)v20,
    (__int64)v21,
    (__m128i *)&v15.m128i_u64[1],
    (__int64)v14);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
  {
    v18 = GUID_NULL;
    OwnerScenarioId = &v18;
  }
  else
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a4, &v19);
  }
  v15.m128i_i64[1] = (__int64)L"AoTOwnedBy";
  v16 = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
    (__int64)v20,
    (__int64)v21,
    (__m128i *)&v15.m128i_u64[1],
    (__int64)OwnerScenarioId);
  v18 = 0LL;
  v10 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)v17,
                    (unsigned __int8 **)&v18);
  v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
          *v10,
          v11,
          v12);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      357LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
}
