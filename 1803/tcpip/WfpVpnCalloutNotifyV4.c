/*
 * XREFs of WfpVpnCalloutNotifyV4 @ 0x1C0133860
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify @ 0x1C0133B88 (WfpVpnHandleCalloutNotify.c)
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_1C01ECDA0);
}
