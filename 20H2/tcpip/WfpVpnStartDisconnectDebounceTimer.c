/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C013D4A0
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0139FCC (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C013AC74 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C013AD0C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C013ADA4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013B348 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C020BD61 && dword_1C020BD70 )
  {
    if ( RoReferenceEx(&dword_1C020C770) )
    {
      KeSetTimer(&Timer, stru_1C020C6E8, &Dpc);
      byte_1C020BD61 = 1;
    }
  }
}
