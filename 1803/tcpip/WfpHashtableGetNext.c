/*
 * XREFs of WfpHashtableGetNext @ 0x1C014390C
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C0223D6C (IPSecLookupInHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C02254E8 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C02256EC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C022582C (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C022778C (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0231200 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
