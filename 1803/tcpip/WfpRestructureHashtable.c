/*
 * XREFs of WfpRestructureHashtable @ 0x1C01439C4
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C000A3D0 (WfpAleAuthorizeSend.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0048918 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpProcessInTransportStackIndication @ 0x1C004F460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeConnect @ 0x1C00616F0 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0061EE4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00737B0 (WfpAlepFlowEstablishedNotification.c)
 *     AlepCreateRedirectRecord @ 0x1C0129A08 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0132424 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0132B94 (WfpSetVpnTriggerSids.c)
 *     IdpCreateStateEntry @ 0x1C017A0E0 (IdpCreateStateEntry.c)
 *     IPSecDeleteFromHashTable @ 0x1C0223C8C (IPSecDeleteFromHashTable.c)
 *     IPSecInsertInHashTable @ 0x1C0223CF0 (IPSecInsertInHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C022483C (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0224878 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C022495C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C02256EC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0226DE4 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C023065C (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0230FC8 (IdpQosDeleteFlow.c)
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
  if ( NumEntries <= 3 * TableSize )
  {
    if ( NumEntries < TableSize )
    {
      do
        LOBYTE(v4) = RtlContractHashTable(HashTable);
      while ( (_BYTE)v4 && NumEntries < HashTable->TableSize );
    }
  }
  else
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
  return v4;
}
