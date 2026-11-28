/*
 * XREFs of WfpRestructureHashtable @ 0x1C009318C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C538 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0019C50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C00457E4 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0054FF4 (WfpAleAuthorizeSend.c)
 *     AlepCreateRedirectRecord @ 0x1C0131210 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013A4C0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013ACAC (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C0187BA4 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0246280 (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C02462E4 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0246EC4 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0246F04 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0246FEC (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0247C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0249878 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02536AC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0253FE4 (IdpQosDeleteFlow.c)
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
