/*
 * XREFs of ?GetScenarioInstanceId@EscalationWorkItem@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x18012D8E0
 * Callers:
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012D6A8 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x18012D900 (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18012D9A4 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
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
