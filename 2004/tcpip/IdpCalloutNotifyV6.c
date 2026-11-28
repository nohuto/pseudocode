/*
 * XREFs of IdpCalloutNotifyV6 @ 0x1C0254AE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C014BC78 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014BC84 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0188304 (IdpCheckAndFireStartEvent.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0254C74 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0254DE4 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0254F98 (IdpDerefQosFlowsForPolicyV6.c)
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 QosFlowsForPolicyV6; // rbx
  int v4; // esi
  __int64 v6; // rax

  QosFlowsForPolicyV6 = 0LL;
  v4 = 0;
  if ( (_DWORD)a1 )
  {
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    IdpCheckAndFireStopEvent(1LL);
  }
  else
  {
    v6 = *(_QWORD *)(a3 + 56);
    if ( v6 && *(_QWORD *)(v6 + 72) && *(_DWORD *)(v6 + 64) == 11 )
    {
      QosFlowsForPolicyV6 = IdpCheckAndFireStartEvent(1);
      if ( QosFlowsForPolicyV6 )
        return WfpErrorToNtStatus(QosFlowsForPolicyV6);
      v4 = 1;
      QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
      if ( !QosFlowsForPolicyV6 )
        return WfpErrorToNtStatus(QosFlowsForPolicyV6);
    }
    else
    {
      QosFlowsForPolicyV6 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV6", -1073741811);
    }
  }
  if ( QosFlowsForPolicyV6 && v4 )
    IdpCheckAndFireStopEvent(1LL);
  return WfpErrorToNtStatus(QosFlowsForPolicyV6);
}
