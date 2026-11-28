/*
 * XREFs of WfpVpnStartDisconnectDebounceTimer @ 0x1C0168068
 * Callers:
 *     WfpDecrementTriggerCountAndQ @ 0x1C01651AC (WfpDecrementTriggerCountAndQ.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x1C0165D94 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C0165E24 (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C0165EB4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0166414 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C0166810 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 */

void WfpVpnStartDisconnectDebounceTimer()
{
  if ( vpnConnected && !byte_1C020AAB1 && dword_1C020AAC0 )
  {
    if ( RoReferenceEx(&dword_1C02088C0) )
    {
      KeSetTimer(&Timer, stru_1C020AB98, &Dpc);
      byte_1C020AAB1 = 1;
    }
  }
}
