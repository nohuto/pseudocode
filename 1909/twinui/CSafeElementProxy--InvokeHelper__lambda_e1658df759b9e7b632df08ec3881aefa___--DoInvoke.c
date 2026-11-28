/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::DoInvoke @ 0x1803A3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A7468 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x1803A4274 (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_e1658df759b9e7b632df08ec3881aefa___::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = (FlowUIBase *)element_cast<FlowUIBase>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryAdded(v2, *(const struct RUNNING_SHARE_INFO **)(a1 + 8), *(_DWORD *)(a1 + 16));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
