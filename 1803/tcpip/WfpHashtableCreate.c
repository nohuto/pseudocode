/*
 * XREFs of WfpHashtableCreate @ 0x1C01437D4
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C012A148 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0177FD8 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x1C0227340 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C023083C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0231144 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014380C (WfpHashtableCreateEx.c)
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
