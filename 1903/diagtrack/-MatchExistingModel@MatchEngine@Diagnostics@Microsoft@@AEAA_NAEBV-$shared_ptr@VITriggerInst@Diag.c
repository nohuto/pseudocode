/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18012AD18
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B504 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801220A0 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x18020CC0C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  bool v7; // di
  Microsoft::Diagnostics::UsageAnalyzer *v8; // rbx
  const struct _GUID *v9; // rax
  bool v10; // r9

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2) + 48) == 1 )
  {
    v5 = *(_QWORD *)(*a2 + 936) - *(_QWORD *)(a3 + 12);
    if ( !v5 )
      v5 = *(_QWORD *)(*a2 + 944) - *(_QWORD *)(a3 + 20);
    if ( v5 )
      return 0;
  }
  v7 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  v8 = *(&xmmword_1803812E0 + 1);
  v9 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(v8, v9, v7, v10);
  return v7;
}
