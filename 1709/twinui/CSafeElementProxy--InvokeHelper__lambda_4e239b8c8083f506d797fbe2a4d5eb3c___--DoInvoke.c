/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::DoInvoke @ 0x1803D1C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802B8694 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803D25E0 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = element_cast<FlowUIBase>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryRemoved(v2, (const _GUID *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
