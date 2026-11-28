/*
 * XREFs of WfpVpnCalloutNotifyV4 @ 0x1C013BA60
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify @ 0x1C013BDC8 (WfpVpnHandleCalloutNotify.c)
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_1C0209D50);
}
