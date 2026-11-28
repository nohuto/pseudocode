/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18012A5E4
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012ADB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z @ 0x180202E0C (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_N1@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // rax
  bool v7; // bl
  const struct _GUID *v8; // rax
  bool v9; // r9

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 48LL))(*a2) + 48) == 1 )
  {
    v5 = *(_QWORD *)(*a2 + 744) - *(_QWORD *)(a3 + 12);
    if ( !v5 )
      v5 = *(_QWORD *)(*a2 + 752) - *(_QWORD *)(a3 + 20);
    if ( v5 )
      return 0;
  }
  v7 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  v8 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioApplyTrigger(*(&xmmword_180344FF0 + 1), v8, v7, v9);
  return v7;
}
