/*
 * XREFs of WfpHashtableFind @ 0x1C001B0A4
 * Callers:
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A7738 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     IPSecLookupInHashTable @ 0x1C0248360 (IPSecLookupInHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0249C3C (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0249E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C0249FA8 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C024C0D0 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0256224 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  ULONG_PTR v4; // rdx

  v4 = -1LL;
  if ( a2 )
    v4 = a2;
  return RtlLookupEntryHashTable(a1, v4, a3);
}
