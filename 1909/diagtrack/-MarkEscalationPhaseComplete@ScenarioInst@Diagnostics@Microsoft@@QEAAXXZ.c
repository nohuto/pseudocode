/*
 * XREFs of ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180125200
 * Callers:
 *     ??1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012172C (--1ScenarioInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801288E8 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     wil::details::lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x18014101C (wil--details--lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___--_lambda_call__lambda_60a7.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144460 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(
        Microsoft::Diagnostics::ScenarioInst *this,
        void *a2)
{
  wil::details ***v2; // rdi
  wil::details ***i; // rbx

  v2 = (wil::details ***)*((_QWORD *)this + 21);
  for ( i = (wil::details ***)*((_QWORD *)this + 20); i != v2; i += 2 )
    wil::details::SetEvent(**i, a2);
}
