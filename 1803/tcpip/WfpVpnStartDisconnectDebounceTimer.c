/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0134648
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C01315EC (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0132154 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C01321E4 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C0132274 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C01327BC (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C01ECD39 && dword_1C01ECD48 )
  {
    if ( RoReferenceEx(&dword_1C01ED780) )
    {
      KeSetTimer(&Timer, stru_1C01ED6F8, &Dpc);
      byte_1C01ECD39 = 1;
    }
  }
}
