/*
 * XREFs of wil::details::lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___ @ 0x18015A488
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$2 @ 0x1802B13B5 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$2.c)
 * Callees:
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800ADD08 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___::_lambda_call__lambda_60a7edfaa7ef29cad2dae01dc834d54f___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*(Microsoft::Diagnostics::ScenarioInst **)(*(_QWORD *)a1 + 600LL));
  }
}
