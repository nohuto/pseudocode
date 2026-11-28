/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::DoInvoke @ 0x1803A4A10
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802A8618 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1803A5800 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper__lambda_21e523d36c4340bdf9666a4cb63bc79f___::DoInvoke(__int64 a1)
{
  FlowUIBase *v2; // rax
  void *v3; // rcx

  v2 = element_cast<FlowUIBase>(*(DirectUI::Element **)(*(_QWORD *)(a1 + 40) + 16LL));
  if ( v2 )
    LODWORD(v2) = FlowUIBase::OnEntryStatusUpdated(
                    v2,
                    (const _GUID *)(a1 + 8),
                    *(_DWORD *)(a1 + 24),
                    *(const wchar_t **)(a1 + 32));
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    LODWORD(v2) = SetEvent(v3);
  return (int)v2;
}
