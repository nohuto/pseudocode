/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C013C9C0
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C01394EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C013A194 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C013A22C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C013A2C4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013A4C0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C013A868 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C013ACAC (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005BA60 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C0209CE9 && dword_1C0209CF8 )
  {
    if ( RoReferenceEx(&dword_1C020A6F0) )
    {
      KeSetTimer(&Timer, stru_1C020A668, &Dpc);
      byte_1C0209CE9 = 1;
    }
  }
}
