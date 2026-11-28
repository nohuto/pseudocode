/*
 * XREFs of WfpHashtableRemove @ 0x1C01439A0
 * Callers:
 *     IPSecDeleteFromHashTable @ 0x1C0223C8C (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C022483C (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0224878 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C022495C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0226DE4 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C0227000 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C023065C (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0230A98 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0230FC8 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
