/*
 * XREFs of ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54
 * Callers:
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180147E60 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x18018BAD4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18018F524 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18018F874 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 *     ?SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180190150 (-SnapHeapSnapshotOnDemand@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1801943C8 (-StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180194B90 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18014965C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        __int64 a1,
        __int128 *a2,
        __m128i *a3,
        __int64 a4,
        char a5,
        char a6)
{
  __m128i v8; // xmm1
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v10 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a1, &v10, 0x1000000LL, 0x400000000000LL, a5, a6, 0);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *(_QWORD *)(a1 + 384) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v8 = *a3;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_QWORD *)(a1 + 864) = 7LL;
  *(_WORD *)(a1 + 840) = 0;
  std::wstring::assign((char *)(a1 + 840), (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
  *(_QWORD *)(a1 + 872) = &wil::ThreadFailureCache::`vftable';
  *(_QWORD *)(a1 + 1024) = 0LL;
  *(_QWORD *)(a1 + 1032) = 0LL;
  memset_0((void *)(a1 + 880), 0, 0x90uLL);
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1048) = a1 + 872;
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_DWORD *)(a1 + 1064) = 0;
  *(_QWORD *)(a1 + 1072) = 0LL;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 1040));
  *(_BYTE *)(a1 + 1080) = 0;
  return a1;
}
