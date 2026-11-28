/*
 * XREFs of WfpHashtableCreate @ 0x1C00ABC5C
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00AABEC (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C015ECBC (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C0239C9C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0255108 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255178 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00ABFE8 (WfpHashtableCreateEx.c)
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
