/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C01696BC
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C01665FC (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0167284 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C016731C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01673B4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0167950 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C020E871 && dword_1C020E880 )
  {
    if ( RoReferenceEx(&dword_1C020C510) )
    {
      KeSetTimer(&Timer, stru_1C020E960, &Dpc);
      byte_1C020E871 = 1;
    }
  }
}
