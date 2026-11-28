/*
 * XREFs of WfpHashtableCreate @ 0x1C00BB230
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA1FC (IPsecInitS2STunnelInterfaceTable.c)
 *     AlepInitializeProxyMapping @ 0x1C015D6CC (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0166810 (WfpSetVpnTriggerSids.c)
 *     IPsecFwdStateInit @ 0x1C0235C9C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025110C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C025117C (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C00BB5F4 (WfpHashtableCreateEx.c)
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
