/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0169CCC
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C0166C0C (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0167894 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C016792C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01679C4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0167BB8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167F60 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C01683B8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C020E831 && dword_1C020E840 )
  {
    if ( RoReferenceEx(&dword_1C020C4D0) )
    {
      KeSetTimer(&Timer, stru_1C020E920, &Dpc);
      byte_1C020E831 = 1;
    }
  }
}
