/*
 * XREFs of ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F75D0
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F5A8C (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800FA624 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     wil::details::ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x180109F44 (wil--details--ScopeExitFn__lambda_60a7edfaa7ef29cad2dae01dc834d54f___--_ScopeExitFn__lambda_60a7.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x18010AF00 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        Microsoft::Diagnostics::ScenarioInst *this,
        void *a2)
{
  wil::details ***v2; // rdi
  wil::details ***i; // rbx

  v2 = (wil::details ***)*((_QWORD *)this + 20);
  for ( i = (wil::details ***)*((_QWORD *)this + 19); i != v2; i += 2 )
    wil::details::SetEvent(**i, a2);
}
