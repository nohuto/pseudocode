/*
 * XREFs of WfpRestructureHashtable @ 0x1C00A9764
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0009C60 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C004BC1C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C0050FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0057860 (WfpAleAuthorizeConnect.c)
 *     AleInspectTcpDatagram @ 0x1C006FFD8 (AleInspectTcpDatagram.c)
 *     AlepCreateRedirectRecord @ 0x1C015CF60 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016607C (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0166810 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0244D40 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C0244DA4 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02457DC (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0245818 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C02458FC (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0246528 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024660C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0247C5C (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0247E80 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02518D8 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0251C98 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C02521CC (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpRestructureHashtable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG NumEntries; // edi
  ULONG TableSize; // ecx
  ULONG v4; // eax

  NumEntries = HashTable->NumEntries;
  TableSize = HashTable->TableSize;
  LOBYTE(v4) = 3 * TableSize;
  if ( NumEntries > 3 * TableSize )
  {
    do
    {
      LOBYTE(v4) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v4 )
        break;
      v4 = HashTable->TableSize;
    }
    while ( NumEntries > 3 * v4 );
  }
  else if ( NumEntries < TableSize )
  {
    do
      LOBYTE(v4) = RtlContractHashTable(HashTable);
    while ( (_BYTE)v4 && NumEntries < HashTable->TableSize );
  }
  return v4;
}
