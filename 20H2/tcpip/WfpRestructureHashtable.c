/*
 * XREFs of WfpRestructureHashtable @ 0x1C009A16C
 * Callers:
 *     WfpAleInsertEndpoint @ 0x1C0008A38 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     AlepCreateRedirectRecord @ 0x1C0131CE0 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0248280 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C02482E4 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0248EC4 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0248F04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0248FEC (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0249C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0249E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024B638 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024B878 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02556AC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0255FE4 (IdpQosDeleteFlow.c)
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
