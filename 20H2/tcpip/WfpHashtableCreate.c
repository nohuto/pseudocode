/*
 * XREFs of WfpHashtableCreate @ 0x1C014CD1C
 * Callers:
 *     AlepInitializeProxyMapping @ 0x1C0132470 (AlepInitializeProxyMapping.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0186654 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPsecFwdStateInit @ 0x1C024BBD4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025589C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0256138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C014CD54 (WfpHashtableCreateEx.c)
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
