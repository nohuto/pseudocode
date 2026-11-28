/*
 * XREFs of WfpRestructureHashtable @ 0x1C0092770
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     AlepCreateRedirectRecord @ 0x1C015E540 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C01A1224 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0248F9C (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C0249000 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0249A4C (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0249A88 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0249B6C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02558FC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0256220 (IdpQosDeleteFlow.c)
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
