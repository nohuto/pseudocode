/*
 * XREFs of WfpVpnCalloutFlowDeleteV6 @ 0x1C0133710
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleFlowDelete @ 0x1C0133BF8 (WfpVpnHandleFlowDelete.c)
 */

__int64 __fastcall WfpVpnCalloutFlowDeleteV6(__int64 a1, unsigned int a2, __int64 a3)
{
  return WfpVpnHandleFlowDelete(a2, a3);
}
