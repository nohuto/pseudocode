/*
 * XREFs of ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18012DDF8
 * Callers:
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012DAC8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x18012DE18 (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18012DEBC (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::EscalationWorkItem::GetScenarioInstanceId(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 75);
  if ( v1 )
    return (const struct _GUID *)(v1 + 12);
  else
    return &GUID_NULL;
}
