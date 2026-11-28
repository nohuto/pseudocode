/*
 * XREFs of WfpHashtableRemove @ 0x1C0176774
 * Callers:
 *     IPSecDeleteFromHashTable @ 0x1C0248F9C (IPSecDeleteFromHashTable.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C0249A4C (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecRemoveOutboundSaFromTrafficIndex @ 0x1C0249A88 (IPSecRemoveOutboundSaFromTrafficIndex.c)
 *     IPSecRemoveSAFromSPIIndex @ 0x1C0249B6C (IPSecRemoveSAFromSPIIndex.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C02558FC (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0256220 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
