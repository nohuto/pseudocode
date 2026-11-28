/*
 * XREFs of WfpHashtableCreate @ 0x1C00AA5BC
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00A9548 (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C015F2EC (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0167BB8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C01683B8 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C0239C9C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0255108 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255178 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00AA948 (WfpHashtableCreateEx.c)
 */

__int64 WfpHashtableCreate()
{
  __int64 v0; // rax
  __int64 v1; // rbx

  v0 = WfpHashtableCreateEx(0);
  v1 = v0;
  if ( v0 )
    WfpReportError(v0, (int)"WfpHashtableCreate");
  return v1;
}
