/*
 * XREFs of WfpHashtableGetNext @ 0x1C0176CD8
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C024907C (IPSecLookupInHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C024A79C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C024A9D4 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C024C8D4 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C02563D4 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
